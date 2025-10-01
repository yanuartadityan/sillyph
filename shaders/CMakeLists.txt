set(SHADER_FILES
    "${CMAKE_CURRENT_SOURCE_DIR}/shader.vert"
    "${CMAKE_CURRENT_SOURCE_DIR}/shader.frag"
)

file(MAKE_DIRECTORY "${CMAKE_BINARY_DIR}/shaders")

add_custom_command(
    OUTPUT
    "${CMAKE_BINARY_DIR}/shaders/shader.vert"
    "${CMAKE_BINARY_DIR}/shaders/shader.frag"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
    ${SHADER_FILES}
    "${CMAKE_BINARY_DIR}/shaders"
    DEPENDS ${SHADER_FILES}
    COMMENT "Copying shaders to build directory"
    VERBATIM
)

add_custom_target(copy_shaders ALL
    DEPENDS
    "${CMAKE_BINARY_DIR}/shaders/shader.vert"
    "${CMAKE_BINARY_DIR}/shaders/shader.frag"
)