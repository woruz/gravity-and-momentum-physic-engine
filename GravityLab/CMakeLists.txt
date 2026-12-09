# cmake_minimum_required(VERSION 3.16)

# project(GravityLab
#     VERSION 1.0.0
#     LANGUAGES CXX
# )

# set(CMAKE_CXX_STANDARD 17)
# set(CMAKE_CXX_STANDARD_REQUIRED ON)
# set(CMAKE_CXX_EXTENSIONS OFF)

# add_executable(gravity_lab
#     src/app/main.cpp,
#     src/physics/Vec2.cpp,
#     src/physics/RigidBody.cpp
# )

# if(CMAKE_CXX_COMPILER_ID STREQUAL "GNU"
#     OR CMAKE_CXX_COMPILER_ID STREQUAL "Clang")

#     target_compile_options(gravity_lab PRIVATE
#         -Wall
#         -Wextra
#         -Wpedantic
#     )
# endif()


cmake_minimum_required(VERSION 3.16)

project(GravityLab
    VERSION 1.0.0
    LANGUAGES CXX
)

# C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# -----------------------------------------
# Physics library
# -----------------------------------------

add_library(gravitylab_physics STATIC
    src/physics/RigidBody.cpp
)

# Public include directory
target_include_directories(gravitylab_physics
    PUBLIC
        ${CMAKE_CURRENT_SOURCE_DIR}/src
)

target_compile_features(gravitylab_physics
    PUBLIC cxx_std_17
)

# Compiler warnings
if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(gravitylab_physics
        PRIVATE
            -Wall
            -Wextra
            -Wpedantic
    )
endif()

# -----------------------------------------
# Testing
# -----------------------------------------

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(tests)
endif()

