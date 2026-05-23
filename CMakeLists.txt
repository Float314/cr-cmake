
cmake_minimum_required(VERSION 3.15)
project(cr-cmake)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)
set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
  cxxopts
  GIT_REPOSITORY https://github.com/jarro2783/cxxopts
  GIT_TAG main
)
FetchContent_MakeAvailable(cxxopts)

set(SOURCES
    src/main.cpp
) # Add files as they expand

# DO NOT EDIT THIS LINE !
add_executable(${PROJECT_NAME} ${SOURCES})
target_include_directories(${PROJECT_NAME} PUBLIC
  ${CMAKE_BINARY_DIR}/_deps/cxxopts-src/include 
)
