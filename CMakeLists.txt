cmake_minimum_required(VERSION 3.19)
project(refresh-rate-changer LANGUAGES CXX)

set(CMAKE_AUTORCC ON)

find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets)

qt_standard_project_setup()

qt_add_executable(refresh-rate-changer
    WIN32 MACOSX_BUNDLE
    main.cpp



    SystemTray.cpp SystemTray.h
    resources.qrc
)

target_link_libraries(refresh-rate-changer
    PRIVATE
        Qt::Core
        Qt::Widgets
)

install(TARGETS refresh-rate-changer
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET refresh-rate-changer
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
