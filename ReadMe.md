# ZeroErr RMD X-series ROS 2

Author: [Tobit Flatscher](https://github.com/2b-t) (2024)

[![Build](https://github.com/2b-t/zeroerr_rmd_ros/actions/workflows/build.yml/badge.svg)](https://github.com/2b-t/zeroerr_rmd_ros/actions/workflows/build.yml) [![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](https://opensource.org/licenses/MIT)



## Overview
This repository holds the **URDF models** and [**`ros2_control` integration**](https://control.ros.org/humble/index.html) for the [**ZeroErr RMD-X actuator series**](https://www.zeroerr.com/rmd-x). The CAD models for the URDF models were obtained from the [offical ZeroErr RMD web page](https://www.zeroerr.com/downloads-x-series). The hardware interface is based on the [C++ driver that I have written for these actuators](https://github.com/2b-t/zeroerr_rmd).

You will need to clone both of the repositories to your ROS 2 workspace (e.g. `~/colcon_ws/src`):

```bash
$ git clone https://github.com/2b-t/zeroerr_rmd.git
$ git clone https://github.com/2b-t/zeroerr_rmd_ros.git
```

The first contains the C++ library as well as the Python bindings, the second the `ros2_control` integration and CAD models. Install the package dependencies with `$ rosdep install --from-paths src/ --ignore-src -r -y` (potentially you also have to [follow these instructions for installing the C++ library's dependencies](https://github.com/2b-t/zeroerr_rmd/blob/main/ReadMe.md)) and proceed to build your workspace with `$ colcon build --symlink-install`.

For more information regarding the individual packages inside this repository please refer to their corresponding individual read-mes.

![ZeroErr RMD X8-Pro V2](./zeroerr_rmd_description/media/X8ProV2.png)
