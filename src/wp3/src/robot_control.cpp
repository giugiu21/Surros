#include <geometry_msgs/msg/point_stamped.hpp>
#include <nav_msgs/msg/path.hpp>
#include <rclcpp/rclcpp.hpp>
#include <std_msgs/msg/float64_multi_array.hpp>
#include <Eigen/Dense>
#include <tuple>
#include <vector>

#include <sensor_msgs/msg/joint_state.hpp>
#include <surros_lib/kinematics.h>
#include <surros_lib/surros_interface.h>

#include <sophus/se3.hpp>

using Vector5d = Eigen::Matrix<double, 5, 1>;
using Matrix5d = Eigen::Matrix<double, 5, 5>;
using namespace Sophus;

// desired position profile at time t when motion is supposed to last for t_end seconds
Vector3d position_profile(const Vector3d& start_position, const Vector3d& end_position, double t, double t_end){
    if(t > t_end){
        return end_position;
    }
    double tau = t/t_end;
    /*double s = 3*tau*tau - 2*tau*tau*tau;
    //double s = tau;

    return start_position + s*(end_position-start_position);*/

    double omega = std::acos(start_position.dot(end_position));

    return std::sin((1-tau)*omega)/std::sin(omega)*start_position+std::sin(tau*omega)/std::sin(omega)*end_position;
}

// desired position profile at time t when motion is supposed to last for t_end seconds
Vector3d linear_velocity_profile(const Vector3d& start_position, const Vector3d& end_position, double t, double t_end){
    if(t > t_end){
        return Vector3d(0.0, 0.0, 0.0);
    }
    
    double tau = t/t_end;
    /*double s_dot = (6*tau - 6*tau*tau)/t_end;
    //double s_dot = 1/t_end;

    return s_dot*(end_position-start_position);
    */

    double omega = std::acos(start_position.dot(end_position));

    return -omega/t_end*std::cos((1-tau)*omega)/std::sin(omega)*start_position+omega/t_end*std::cos(tau*omega)/std::sin(omega)*end_position;

}

// desired orientation profile at time t when motion is supposed to last for t_end seconds
Eigen::Quaterniond orientation_profile(const Eigen::Quaterniond& start_orientation, const Eigen::Quaterniond& end_orientation, double t, double t_end){
    if(t > t_end){
        return end_orientation;
    }
    return start_orientation.slerp(t/t_end, end_orientation);
}

// =============== Main function =================
int main(int argc, char** argv)
{
    rclcpp::init(argc, argv);
    auto node = rclcpp::Node::make_shared("robot_control");

    robot::SurrosControl robot(node);
    robot.initialize();

    // initialize the publisher for the error
    auto publisher = node->create_publisher<std_msgs::msg::Float64MultiArray>("control_error", 10); //topic not found, message not displaying

    // desired pose
    const Vector3d end_position(-0.3, 0.0, 0.1);
    const Eigen::Quaterniond end_quaternion(robot::convertRpyToRotMat(Vector3d(0.0,0.0,0.0)));

    // duration of robot motion
    double t_end = 5; // in seconds
    
    // move to the default position
    robot.setJointsDefault();
    // get the start pose and convert it to a 5d vector
    Eigen::Affine3d start_pose_matrix;
    robot.getEndeffectorState(start_pose_matrix);
    const Eigen::Quaterniond start_quaternion(start_pose_matrix.rotation());
    const Vector3d start_position = start_pose_matrix.translation();

    // constant velocity trajectory
    //const Vector3d desired_linear_velocity= 1/t_end*(end_position-start_position);
    //const Eigen::Quaterniond desired_angular_velocity = (end_quaternion*start_quaternion.inverse());
    //Vector5d desired_velocity(desired_linear_velocity(0), desired_linear_velocity(1), desired_linear_velocity(2), 0.0, 0.0);
    //const Vector5d desired_velocity(0.0, 0.0, 0.0, 0.0, 0.0);

    //Kinematics position error control -> calculates the joint velocities
    auto inverseKinematicsControl = [&](const Vector3d& x_e_position,
        const Vector3d& x_d_position,
        const Eigen::Quaterniond& x_e_orientation,
        const Eigen::Quaterniond& x_d_orientation,
        const Vector5d& desired_velocity,
        Vector5d& joint_velocity){

            // get the reduced Jacobian
            Matrix5d jacobian;
            robot.getJacobianReduced(jacobian);

            Matrix5d pseudo_inverse = jacobian.transpose()*(jacobian*jacobian.transpose()).inverse();

            // calculate position error
            Vector3d e_position = x_d_position-x_e_position;

            // calculate orientation error
            Eigen::Quaterniond e_quaternion = x_d_orientation*x_e_orientation.inverse();
            Vector3d e_orientation = e_quaternion.vec();
            if(e_quaternion.w() < 0){
                e_orientation = -e_orientation;
            }

            // combine position and orientation error
            Vector5d e(e_position(0), e_position(1), e_position(2), e_orientation(0), e_orientation(1));



            // publish the current control error
            std::vector<double> error_msg_array = {e(0), e(1), e(2), e(3), e(4)};
            std_msgs::msg::Float64MultiArray error_msg;
            error_msg.data = error_msg_array;
            publisher->publish(error_msg);


            // define Gain Matrix
            Matrix5d k = Matrix5d::Identity();
            k(0,0) = 2;
            k(1,1) = 2;
            k(2,2) = 2;
            k(3,3) = 1;
            k(4,4) = 1;

            // calculate joint velocity
            joint_velocity = pseudo_inverse*(desired_velocity+k*e);
    };

    
    int delta_t = 10; // in milliseconds
    
    for (double t = 0.0; t <= t_end + 5.0; t+= delta_t/1000.0)
    {
        Vector3d desired_position = position_profile(start_position, end_position, t, t_end); //computing the current desired position
        Eigen::Quaterniond desired_quaternion = orientation_profile(start_quaternion, end_quaternion, t, t_end); //computing the current desired orientation
        Vector3d desired_linear_velocity = linear_velocity_profile(start_position, end_position, t, t_end);
        Vector5d desired_velocity(desired_linear_velocity(0), desired_linear_velocity(1), desired_linear_velocity(2), 0.0, 0.0);

        std::cout << "Desired Position: \n" << desired_position << "\n";

        // get the current pose and convert it to a 5d vector
        Eigen::Affine3d current_pose_matrix;
        robot.getEndeffectorState(current_pose_matrix);
        Eigen::Quaterniond current_quaternion(current_pose_matrix.rotation());
        Vector3d current_position(current_pose_matrix(0,3), current_pose_matrix(1,3), current_pose_matrix(2,3));
        //Vector3d current_rpy = robot::convertRotMatToRpy(current_pose_matrix.rotation());
        // Vector5d current_pose(current_pose_matrix(0,3), current_pose_matrix(1,3), current_pose_matrix(2,3), current_quaternion.x(), current_quaternion.y());

        // get the current joint angles configuration
        Vector5d joint_angles;
        robot.getJointAngles(joint_angles);

        //check for collision and joint limits
        if(robot.checkSelfCollision(joint_angles)){
            robot.setJointVel(Vector5d::Zero());
            break;       
        }

        if(robot.isExceedingJointLimits(joint_angles)){
            robot.setJointVel(Vector5d::Zero());
            break;
        }

        // get the joint velocity through inverse kinematics
        Vector5d joint_velocity;
        inverseKinematicsControl(current_position, desired_position, current_quaternion, desired_quaternion, desired_velocity, joint_velocity);


        //set the current joint velocity that was computed
        robot.setJointVel(joint_velocity);
        rclcpp::sleep_for(std::chrono::milliseconds(delta_t));
    }

    //end motion
    robot.setJointVel(Vector5d(0.0, 0.0, 0.0, 0.0, 0.0));
    
    // print the measured end pose
    Eigen::Affine3d measured_pose;
    robot.getEndeffectorState(measured_pose);
    std::cout << "Measured End effector Position \n";
    std::cout << measured_pose.translation() << "\n";

    return 0;
}

