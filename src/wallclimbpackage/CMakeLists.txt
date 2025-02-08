cmake_minimum_required(VERSION 3.8)
project(wallclimbpackage)

if(CMAKE_COMPILER_IS_GNUCXX OR CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# find dependencies
find_package(ament_cmake REQUIRED)
find_package(Qt5  REQUIRED COMPONENTS  Widgets)
find_package(rclcpp REQUIRED)
find_package(std_msgs REQUIRED)
find_package(sensor_msgs REQUIRED)
find_package(image_transport REQUIRED)
find_package(cv_bridge REQUIRED)  # If using OpenCV for image handling
find_package(OpenCV REQUIRED)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
# uncomment the following section in order to fill in
# further dependencies manually.
# find_package(<dependency> REQUIRED)

include_directories(
  include
  src
  ${catkin_INCLUDE_DIRS}
  ${Eigen3_INCLUDE_DIRS}
)

add_executable(wallclimbpackage
    src/main.cpp
    src/mainwindow.ui
    src/mainwindow.h
    src/mainwindow.cpp
    src/setDriverSpeed.cpp
    src/setWheelVoltage.cpp
    src/setArmVoltage.cpp
    src/setImuData.cpp
    src/setCamera.cpp
    src/setWeighData.cpp
    src/setSpeedaData.cpp
    src/settem.cpp
)

ament_target_dependencies(wallclimbpackage
    "rclcpp"
    "std_msgs"
    "sensor_msgs"
    "cv_bridge"
    "image_transport"
    "OpenCV"
)

target_link_libraries(wallclimbpackage Qt5::Widgets)

if(BUILD_TESTING)
  find_package(ament_lint_auto REQUIRED)
  # the following line skips the linter which checks for copyrights
  # comment the line when a copyright and license is added to all source files
  set(ament_cmake_copyright_FOUND TRUE)
  # the following line skips cpplint (only works in a git repo)
  # comment the line when this package is in a git repo and when
  # a copyright and license is added to all source files
  set(ament_cmake_cpplint_FOUND TRUE)
  ament_lint_auto_find_test_dependencies()
endif()

install(TARGETS
  wallclimbpackage

  DESTINATION lib/${PROJECT_NAME}
)

ament_package()
