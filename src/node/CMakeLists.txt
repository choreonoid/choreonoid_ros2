set(target choreonoid)

add_executable(${target} choreonoid_ros2.cpp)
set_target_properties(${target} PROPERTIES OUTPUT_NAME choreonoid)
target_link_libraries(${target} PRIVATE
  rclcpp::rclcpp
  ament_index_cpp::ament_index_cpp
  std_msgs::std_msgs
  sensor_msgs::sensor_msgs
  image_transport::image_transport
  Choreonoid::CnoidBase)
install(TARGETS ${target}
  RUNTIME DESTINATION lib/${PROJECT_NAME})
