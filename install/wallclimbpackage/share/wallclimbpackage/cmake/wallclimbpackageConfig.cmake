# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_wallclimbpackage_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED wallclimbpackage_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(wallclimbpackage_FOUND FALSE)
  elseif(NOT wallclimbpackage_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(wallclimbpackage_FOUND FALSE)
  endif()
  return()
endif()
set(_wallclimbpackage_CONFIG_INCLUDED TRUE)

# output package information
if(NOT wallclimbpackage_FIND_QUIETLY)
  message(STATUS "Found wallclimbpackage: 0.0.0 (${wallclimbpackage_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'wallclimbpackage' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${wallclimbpackage_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(wallclimbpackage_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${wallclimbpackage_DIR}/${_extra}")
endforeach()
