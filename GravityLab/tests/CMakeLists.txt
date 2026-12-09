
add_executable(gravitylab_physics_tests
    test_physics.cpp
)

target_link_libraries(gravitylab_physics_tests
    PRIVATE
        gravitylab_physics
)

add_test(
    NAME gravitylab_physics_tests
    COMMAND gravitylab_physics_tests
)
