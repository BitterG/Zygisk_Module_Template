cmake_minimum_required(VERSION 3.22.1)
project(sample)

# 设置 C++ 标准
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(LINKER_FLAGS "-ffixed-x18 -Wl,--hash-style=both")

set(CXX_FLAGS "${CXX_FLAGS} -fno-exceptions -fno-rtti -fvisibility=hidden -fvisibility-inlines-hidden")

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} ${CXX_FLAGS}")

set(CMAKE_SHARED_LINKER_FLAGS "${CMAKE_SHARED_LINKER_FLAGS} ${LINKER_FLAGS}")
set(CMAKE_MODULE_LINKER_FLAGS "${CMAKE_MODULE_LINKER_FLAGS} ${LINKER_FLAGS}")

add_library(${MODULE_NAME} SHARED example.cpp frida-gumjs-example.cpp)
#target_link_libraries(${MODULE_NAME} cxx log)


#add_subdirectory(external)

#添加gumjs静态库
add_library(gumjs STATIC IMPORTED)
set_target_properties(gumjs PROPERTIES
        IMPORTED_LOCATION ${CMAKE_SOURCE_DIR}/../../libs/${ANDROID_ABI}/libfrida-gumjs.a
)


target_link_libraries(${MODULE_NAME}
        log
        gumjs
)