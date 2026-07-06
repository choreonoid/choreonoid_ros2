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

ament_target_dependencies(${target} PUBLIC
  rclcpp std_msgs std_srvs sensor_msgs image_transport hardware_interface controller_manager)
target_link_libraries(${target} PUBLIC Choreonoid::CnoidBodyPlugin)
