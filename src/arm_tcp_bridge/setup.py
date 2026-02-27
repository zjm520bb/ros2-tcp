from setuptools import setup

package_name = "arm_tcp_bridge"

setup(
    name=package_name,
    version="0.0.1",
    packages=[package_name],
    data_files=[
        ("share/ament_index/resource_index/packages", [f"resource/{package_name}"]),
        ("share/" + package_name, ["package.xml"]),
    ],
    install_requires=["setuptools"],
    zip_safe=True,
    maintainer="you",
    maintainer_email="you@example.com",
    description="ROS2 TCP bridge (\\010 framed). Action on 8000, stop on 8001.",
    license="MIT",
    entry_points={
        "console_scripts": [
            "action_server = arm_tcp_bridge.action_server:main",
        ],
    },
)