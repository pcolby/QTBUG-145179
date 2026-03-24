cmake_minimum_required(VERSION 3.15...4.2.3 FATAL_ERROR)
message(STATUS "CMake version is ${CMAKE_VERSION}")

project(
  "QTBUG-145179"
  HOMEPAGE_URL "https://qt-project.atlassian.net/browse/QTBUG-145179"
  LANGUAGES CXX)

find_package(QT REQUIRED COMPONENTS Core LinguistTools NAMES Qt6)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core LinguistTools)
message(STATUS "Found Qt ${Qt${QT_VERSION_MAJOR}_VERSION}")
message(STATUS "Found Qt Linguist Tools ${Qt${QT_VERSION_MAJOR}LinguistTools_VERSION}")

add_executable(app main.cpp)

qt_add_translations(
  TARGETS app
  TS_FILES
    en_AU.ts
    en_GB.ts
    en_US.ts
  SOURCES main.cpp)

target_link_libraries(app PRIVATE Qt${QT_VERSION_MAJOR}::Core)
