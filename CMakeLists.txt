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

# ======== 根目录下每个 lesson*.cpp 自动编译成独立程序 ========
# 新增一课：在项目根目录建 lessonXX_名字.cpp（必须自带 main），
# 存盘后点 CLion 右下角弹出的 Reload CMake Project，文件名即 target 名。
# 注意：根目录的 lesson*.cpp 必须各自带 main()；不带 main 的代码放子目录或 .h。
file(GLOB LESSON_SOURCES CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/lesson*.cpp")
foreach(src ${LESSON_SOURCES})
    get_filename_component(name ${src} NAME_WE)
    add_executable(${name} ${src})
endforeach()
