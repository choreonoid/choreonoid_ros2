set(target CnoidROS2Plugin)

if($ENV{ROS_DISTRO} STREQUAL "humble")
  add_definitions(-DROS_DISTRO_HUMBLE)
endif()

set(sources
  ROS2Plugin.cpp
  WorldROS2Item.cpp
  BodyROS2Item.cpp
  ROS2ControlItem.cpp
  BodySystemInterface.cpp
)

set(headers
  WorldROS2Item.h
  BodyROS2Item.h
  exportdecl.h
)

choreonoid_make_gettext_mo_files(${target} mofiles)
choreonoid_add_plugin(${target} ${sources} ${mofiles} HEADERS ${headers})

target_link_libraries(${target} PUBLIC
  rclcpp::rclcpp
  std_msgs::std_msgs
  std_srvs::std_srvs
  sensor_msgs::sensor_msgs
  image_transport::image_transport
  hardware_interface::hardware_interface
  controller_manager::controller_manager
  Choreonoid::CnoidBodyPlugin)
