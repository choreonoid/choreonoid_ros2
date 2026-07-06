set(include_dirs ${CHOREONOID_ROS2_SDK_INCLUDE_DIRS})
list(REMOVE_DUPLICATES include_dirs)

set(library_dirs ${CHOREONOID_ROS2_SDK_LIBRARY_DIRS})
list(REMOVE_DUPLICATES library_dirs)

set(modules
  ${CMAKE_CURRENT_BINARY_DIR}/choreonoid_ros2Config.cmake
  )

install(FILES ${modules} DESTINATION ${CHOREONOID_ROS2_CMAKE_CONFIG_SUBDIR})
if(UNIX)
  string(CONCAT code
    "execute_process(COMMAND ${CMAKE_COMMAND} "
    "-E create_symlink choreonoid_ros2Config.cmake choreonoid_ros2-config.cmake "
    "WORKING_DIRECTORY ${CMAKE_INSTALL_PREFIX}/${CHOREONOID_ROS2_CMAKE_CONFIG_SUBDIR})")
  install(CODE ${code})
endif()

configure_file(ChoreonoidROS2Config.cmake.in choreonoid_ros2Config.cmake @ONLY)
