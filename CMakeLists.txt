cmake_minimum_required(VERSION 3.16)

project(Traffic_sim LANGUAGES CXX)

find_package(SDL3 REQUIRED CONFIG)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

add_executable(traffic_sim
  main.cpp
  updater.cpp
  renderer.cpp
  vehicle.cpp
)

target_compile_features(traffic_sim PRIVATE cxx_std_20)

target_link_libraries(traffic_sim PRIVATE SDL3::SDL3)

add_custom_target(run
  COMMAND traffic_sim
  DEPENDS traffic_sim
)
