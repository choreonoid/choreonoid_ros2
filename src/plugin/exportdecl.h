#ifndef CNOID_ROS2PLUGIN_EXPORTDECL_H
# define CNOID_ROS2PLUGIN_EXPORTDECL_H

# if defined _WIN32 || defined __CYGWIN__
#  define CNOID_ROS2PLUGIN_DLLIMPORT __declspec(dllimport)
#  define CNOID_ROS2PLUGIN_DLLEXPORT __declspec(dllexport)
#  define CNOID_ROS2PLUGIN_DLLLOCAL
# else
#  if __GNUC__ >= 4
#   define CNOID_ROS2PLUGIN_DLLIMPORT __attribute__ ((visibility("default")))
#   define CNOID_ROS2PLUGIN_DLLEXPORT __attribute__ ((visibility("default")))
#   define CNOID_ROS2PLUGIN_DLLLOCAL  __attribute__ ((visibility("hidden")))
#  else
#   define CNOID_ROS2PLUGIN_DLLIMPORT
#   define CNOID_ROS2PLUGIN_DLLEXPORT
#   define CNOID_ROS2PLUGIN_DLLLOCAL
#  endif
# endif

# ifdef CNOID_ROS2PLUGIN_STATIC
#  define CNOID_ROS2PLUGIN_DLLAPI
#  define CNOID_ROS2PLUGIN_LOCAL
# else
#  ifdef CnoidROS2Plugin_EXPORTS
#   define CNOID_ROS2PLUGIN_DLLAPI CNOID_ROS2PLUGIN_DLLEXPORT
#  else
#   define CNOID_ROS2PLUGIN_DLLAPI CNOID_ROS2PLUGIN_DLLIMPORT
#  endif
#  define CNOID_ROS2PLUGIN_LOCAL CNOID_ROS2PLUGIN_DLLLOCAL
# endif

#endif

#ifdef CNOID_EXPORT
# undef CNOID_EXPORT
#endif
#define CNOID_EXPORT CNOID_ROS2PLUGIN_DLLAPI
