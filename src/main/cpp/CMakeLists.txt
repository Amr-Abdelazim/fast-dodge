cmake_minimum_required(VERSION 3.22.1)

set(CMAKE_C_STANDARD 99)

# Use C++ only
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Project name from Gradle
project("${APP_LIB_NAME}")

# Include dependencies
add_subdirectory(${CMAKE_SOURCE_DIR}/deps/raylib)
add_subdirectory(${CMAKE_SOURCE_DIR}/deps/raymob)

# Include Android native glue headers
include_directories(${ANDROID_NDK}/sources/android/native_app_glue/)

# Collect all C++ source files (ignore .c files)
file(GLOB_RECURSE SOURCES
        "${CMAKE_SOURCE_DIR}/*.cpp",
        "${CMAKE_SOURCE_DIR}/UI/*.cpp"

)

# Exclude dependency sources
list(FILTER SOURCES EXCLUDE REGEX "${CMAKE_SOURCE_DIR}/deps/.*")

# Always include android_native_app_glue.c (it’s C code)
list(APPEND SOURCES ${ANDROID_NDK}/sources/android/native_app_glue/android_native_app_glue.c)

# Create shared library
add_library(${APP_LIB_NAME} SHARED ${SOURCES})

# Define macros
target_compile_definitions(${APP_LIB_NAME} PRIVATE PLATFORM_ANDROID)

if(CMAKE_BUILD_TYPE MATCHES "Debug")
    target_compile_definitions(${APP_LIB_NAME} PRIVATE _DEBUG DEBUG)
endif()

# Include dependency headers
target_include_directories(${APP_LIB_NAME} PRIVATE
        "${CMAKE_SOURCE_DIR}/deps/raylib"
        "${CMAKE_SOURCE_DIR}/deps/raymob"
)

# Link libraries
target_link_libraries(${APP_LIB_NAME} raylib raymoblib)
