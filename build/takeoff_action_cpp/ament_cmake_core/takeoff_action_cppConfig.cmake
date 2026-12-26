# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_takeoff_action_cpp_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED takeoff_action_cpp_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(takeoff_action_cpp_FOUND FALSE)
  elseif(NOT takeoff_action_cpp_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(takeoff_action_cpp_FOUND FALSE)
  endif()
  return()
endif()
set(_takeoff_action_cpp_CONFIG_INCLUDED TRUE)

# output package information
if(NOT takeoff_action_cpp_FIND_QUIETLY)
  message(STATUS "Found takeoff_action_cpp: 0.0.0 (${takeoff_action_cpp_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'takeoff_action_cpp' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT takeoff_action_cpp_DEPRECATED_QUIET)
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(takeoff_action_cpp_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${takeoff_action_cpp_DIR}/${_extra}")
endforeach()
