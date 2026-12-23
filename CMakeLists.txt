cmake_minimum_required(VERSION 3.20)
project(Cpplearning LANGUAGES CXX)

# 严格 C++20（关掉 GCC 的 gnu++20 扩展）
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# 常用警告：类型写错、变量没用、可疑写法，编译时就直接提示
if(MSVC)
    add_compile_options(/W4 /utf-8)
else()
    add_compile_options(-Wall -Wextra -Wpedantic)
endif()

# ======== 每个带 main() 的 .cpp 是一个独立程序 ========
# 新增一课：在项目根目录建 lessonXX_名字.cpp，在下面照抄一行：
#   add_executable(lessonXX_名字 lessonXX_名字.cpp)
# 存盘后点 CLion 右下角弹出的 Reload CMake Project（或 Tools > CMake > Reload）

add_executable(Cpplearning main.cpp)          # 原来的 Hello World
add_executable(lesson01_io lesson01_io.cpp)   # 第一课：cin / cout / string / vector
