cmake_minimum_required(VERSION 3.0.0)   #指定cmake最低版本
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)   #为 clangd 导出编译命令
project(C++_assessment)   #项目名称

# 头文件
include_directories(${PROJECT_SOURCE_DIR}/include)
# 源文件
aux_source_directory(${CMAKE_CURRENT_SOURCE_DIR}/src SRC_LIST)

add_executable(main main.cpp ${SRC_LIST}) #定义工程会生成一个可执行程序