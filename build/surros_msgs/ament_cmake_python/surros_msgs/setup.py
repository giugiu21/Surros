from setuptools import find_packages
from setuptools import setup

setup(
    name='surros_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('surros_msgs', 'surros_msgs.*')),
)
