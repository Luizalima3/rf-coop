cmake_minimum_required(VERSION 3.20)
project(rfcoop C)

# Caminho para os headers da ABI do ModernGekko.
if(NOT DEFINED MODERNGEKKO_SOURCE_DIR)
    get_filename_component(MODERNGEKKO_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/.." ABSOLUTE)
endif()

add_library(rfcoop SHARED mod.c)

# Nome de "development library" esperado pelo ModernGekko: <id>.mgm.dll
set_target_properties(rfcoop PROPERTIES
    OUTPUT_NAME "rfcoop.mgm"
    PREFIX ""
)

target_include_directories(rfcoop PRIVATE
    "${MODERNGEKKO_SOURCE_DIR}/include"
)

# Winsock no Windows para o UDP.
if(WIN32)
    target_link_libraries(rfcoop PRIVATE ws2_32)
endif()

# Copia o mod para a pasta Mods a cada build.
add_custom_command(TARGET rfcoop POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory "${CMAKE_CURRENT_BINARY_DIR}/Mods"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "$<TARGET_FILE:rfcoop>"
        "${CMAKE_CURRENT_BINARY_DIR}/Mods/"
    COMMENT "Copiando rfcoop para a pasta Mods"
)
