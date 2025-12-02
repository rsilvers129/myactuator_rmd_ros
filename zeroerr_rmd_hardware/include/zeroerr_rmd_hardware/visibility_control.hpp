/**
 * \file visibility_control.hpp
 * \mainpage
 *    Auto-generated C++ header by "ros2 pkg create"
 *    This logic was borrowed (then namespaced) from the examples on the GCC wiki:
 *    https://gcc.gnu.org/wiki/Visibility
 * \author
 *    Tobit Flatscher (github.com/2b-t)
*/

#ifndef ZEROERR_RMD_HARDWARE__VISIBILITY_CONTROL
#define ZEROERR_RMD_HARDWARE__VISIBILITY_CONTROL
#pragma once

#if defined _WIN32 || defined __CYGWIN__
  #ifdef __GNUC__
    #define ZEROERR_RMD_HARDWARE_EXPORT __attribute__ ((dllexport))
    #define ZEROERR_RMD_HARDWARE_IMPORT __attribute__ ((dllimport))
  #else
    #define ZEROERR_RMD_HARDWARE_EXPORT __declspec(dllexport)
    #define ZEROERR_RMD_HARDWARE_IMPORT __declspec(dllimport)
  #endif
  #ifdef ZEROERR_RMD_HARDWARE_BUILDING_LIBRARY
    #define ZEROERR_RMD_HARDWARE_PUBLIC ZEROERR_RMD_HARDWARE_EXPORT
  #else
    #define ZEROERR_RMD_HARDWARE_PUBLIC ZEROERR_RMD_HARDWARE_IMPORT
  #endif
  #define ZEROERR_RMD_HARDWARE_PUBLIC_TYPE ZEROERR_RMD_HARDWARE_PUBLIC
  #define ZEROERR_RMD_HARDWARE_LOCAL
#else
  #define ZEROERR_RMD_HARDWARE_EXPORT __attribute__ ((visibility("default")))
  #define ZEROERR_RMD_HARDWARE_IMPORT
  #if __GNUC__ >= 4
    #define ZEROERR_RMD_HARDWARE_PUBLIC __attribute__ ((visibility("default")))
    #define ZEROERR_RMD_HARDWARE_LOCAL  __attribute__ ((visibility("hidden")))
  #else
    #define ZEROERR_RMD_HARDWARE_PUBLIC
    #define ZEROERR_RMD_HARDWARE_LOCAL
  #endif
  #define ZEROERR_RMD_HARDWARE_PUBLIC_TYPE
#endif

#endif  // ZEROERR_RMD_HARDWARE__VISIBILITY_CONTROL
