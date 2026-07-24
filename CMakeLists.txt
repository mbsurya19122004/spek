cmake_minimum_required(VERSION 4.4.0)

project(spek)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(external/sherpa-onnx)

add_executable(spek
    src/main.cpp
)

target_link_libraries(spek
    sherpa-onnx-cxx-api
)