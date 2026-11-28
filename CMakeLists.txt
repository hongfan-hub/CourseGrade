cmake_minimum_required(VERSION 4.4.3)

# https://github.com/Kitware/CMake/blob/v4.4.3/Help/dev/experimental.rst
set(CMAKE_EXPERIMENTAL_CXX_IMPORT_STD "f35a9ac6-8463-4d38-8eec-5d6008153e7d")
set(CMAKE_CXX_MODULE_STD ON)
function(_add_executable target)
    add_executable(${target})
endfunction()

project(coursegrade VERSION 0.1 LANGUAGES CXX)

_add_executable(coursegrade)

target_compile_features(coursegrade PRIVATE cxx_std_23)

# C++ Modules support
target_sources(coursegrade
    PRIVATE
        main.cpp
        input.cpp
        output.cpp
        process.cpp
    PRIVATE FILE_SET modules TYPE CXX_MODULES BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
        FILES
        coursegrade.cppm
        input.cppm
        output.cppm
        process.cppm
)

# Deployment settings
include(GNUInstallDirs)
set(CMAKE_INSTALL_PREFIX "/opt/coursegrade" CACHE PATH "Install path prefix" FORCE)
install(TARGETS coursegrade
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)























































#https://github.com/Kitware/CMake/blob/v4.2.3/Help/dev/experimental.rst
#####  下面的配置，让coursegrade链接部署到/opt/lib下面的libcoursegrade  #####
#target_include_directories(coursegrade PRIVATE /opt/coursegrade/include)  # -I /opt/coursegrade/include 自定义头文件搜索路径
# target_link_directories(coursegrade PRIVATE /opt/coursegrade/lib)  # -L /opt/coursegrade/lib 设置链接路径
# target_link_libraries(coursegrade PRIVATE coursegrade)             # -lcoursegrade           设置链接库名

# set_target_properties(coursegrade PROPERTIES
#     INSTALL_RPATH_USE_LINK_PATH  True                           # 使用链接路径作为安装文件的RPath，等价于"-Wl,-rpath=/opt/coursegrade/lib"
# )

#add_library(coursegrade SHARED
#  input.cpp
#  output.cpp
#  process.cpp
#)

#set_target_properties( coursegrade PROPERTIES
#    PUBLIC_HEADER coursegrade.cppm
#    VERSION   2.5.1
#    SOVERSION 2
#    LIBRARY_OUTPUT_DIRECTORY  "${CMAKE_BINARY_DIR}/lib"
#)

#install(TARGETS coursegrade
#    LIBRARY DESTINATION /opt/coursegrade/lib
#    PUBLIC_HEADER DESTINATION  /opt/coursegrade/modules
#)

#add_custom_command(TARGET coursegrade
#    POST_BUILD
#    COMMAND cmake --install "${CMAKE_CURRENT_BINARY_DIR}"
#)

# set(MODULE_LIB_DIR /opt/coursegrade/)  # 模块库目录的设置
# set(COURSEGRADE_MODULE_FILES
#     ${MODULE_LIB_DIR}/coursegrade.cppm          # 模块库的模块文件
#     input.cppm                                  # 模块文件
#     output.cppm                                 # 模块文件
#     process.cppm                                # 模块文件
# )
# source_group("coursegrade" FILES ${COURSEGRADE_MODULE_FILES})
#
# target_sources(coursegrade
#     PRIVATE FILE_SET cxx_modules TYPE CXX_MODULES
#         BASE_DIRS   # 配置BASE_DIRS，用于组织构建输出目录，以便构建不同目录中(同名的)模块文件.
#             ${MODULE_LIB_DIR}
#             ${CMAKE_CURRENT_SOURCE_DIR}
#         FILES
#             ${COURSEGRADE_MODULE_FILES}
# )
