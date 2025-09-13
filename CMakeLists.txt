cmake_minimum_required(VERSION 3.10)
project(computer_vision_cpp VERSION 1.0.0)

include(CTest)
enable_testing()

set(OPENCV_TARGETS computer_vision_cpp computer_vision_cuda)

add_executable(computer_vision_cpp src/main.cpp) 
add_executable(computer_vision_cuda src/cpu_gpu_transfer.cpp)
  
find_package(OpenCV REQUIRED) 

foreach(target ${OPENCV_TARGETS})
    target_include_directories(${target} PRIVATE ${OpenCV_INCLUDE_DIRS})
    target_link_libraries(${target} PRIVATE ${OpenCV_LIBS})
endforeach()
 
set(CPACK_PROJECT_NAME ${PROJECT_NAME}) 
set(CPACK_PROJECT_VERSION ${PROJECT_VERSION}) 
include(CPack) 
