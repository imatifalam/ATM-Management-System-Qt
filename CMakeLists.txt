cmake_minimum_required(VERSION 3.16)

project(ATM_QT_Ready LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(ATM_QT_Ready
    main.cpp
    loginwindow.cpp
    atmmenu.cpp
)

target_link_libraries(ATM_QT_Ready PRIVATE Qt6::Widgets)
