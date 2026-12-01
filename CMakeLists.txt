cmake_minimum_required(VERSION 3.22)
project(map-broadphase CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(WEB_SHELL_FILE "" CACHE FILEPATH "Optional Emscripten shell file")

if(EMSCRIPTEN)
    set(CMAKE_EXECUTABLE_SUFFIX .html)
endif()

# matgui (the submodule) with its own CMakeLists, without its tests and
# demos. It brings SDL2, SDL2_image and OpenGL (WebGL 2 in the browser).
set(NO_BUILD_TESTING ON CACHE BOOL "" FORCE)
set(NO_BUILD_DEMOS ON CACHE BOOL "" FORCE)
add_subdirectory(matgui EXCLUDE_FROM_ALL)

file(GLOB MAP_BROADPHASE_SOURCES ${PROJECT_SOURCE_DIR}/src/*.cpp)
add_executable(map-broadphase ${MAP_BROADPHASE_SOURCES})
target_include_directories(map-broadphase PRIVATE include)
target_link_libraries(map-broadphase PRIVATE MatGui)

if(EMSCRIPTEN)
    target_link_options(map-broadphase PRIVATE -sALLOW_MEMORY_GROWTH=1)
    if(WEB_SHELL_FILE)
        target_link_options(map-broadphase PRIVATE "SHELL:--shell-file ${WEB_SHELL_FILE}")
    endif()
endif()
