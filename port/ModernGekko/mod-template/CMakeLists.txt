# ModernGekko Mod Build Script
# This script builds a mod for the ModernGekko runtime

# Get the ModernGekko source directory
if(NOT DEFINED MODERNGEKKO_SOURCE_DIR)
    message(FATAL_ERROR "MODERNGEKKO_SOURCE_DIR not defined. Set it to the path to ModernGekko source.")
endif()

# Include ModernGekko's build system
find_package(ModernGekko REQUIRED)

# Define the mod
add_library(mod_template SHARED mod.c)

set_target_properties(mod_template PROPERTIES
    OUTPUT_NAME "mod_template.mgm"
    PREFIX ""
    SUFFIX ""
)

target_include_directories(mod_template PRIVATE
    ${MODERNGEKKO_SOURCE_DIR}/include
)

target_link_libraries(mod_template PRIVATE ModernGekko::ABI)

# Set mod metadata
target_compile_definitions(mod_template PRIVATE
    MOD_GAME_ID="SUKE01"
    MOD_ID="co_op_template"
    MOD_VERSION="1.0.0"
    MOD_DISPLAY_NAME="Co-op Mod Template"
)

# Install the mod
install(TARGETS mod_template
    LIBRARY DESTINATION "Mods"
)

# Copy to mods directory for easy testing
add_custom_command(TARGET mod_template POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E make_directory "${CMAKE_CURRENT_BINARY_DIR}/Mods"
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "$<TARGET_FILE:mod_template>"
        "${CMAKE_CURRENT_BINARY_DIR}/Mods/"
    COMMENT "Copying mod to Mods directory"
)