from setuptools import find_packages
from setuptools import setup

setup(
    name='arm_tcp_bridge_interfaces',
    version='0.0.1',
    packages=find_packages(
        include=('arm_tcp_bridge_interfaces', 'arm_tcp_bridge_interfaces.*')),
)
