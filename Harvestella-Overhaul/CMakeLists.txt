set(TARGET HarvestellaOverhaul)

add_subdirectory(UE4SS_SDK)

add_library(${TARGET} SHARED
    dllmain.cpp logger.cpp
    native/patches.cpp
    core/context.cpp core/input.cpp core/settings.cpp
    game/character.cpp game/animation.cpp game/targeting.cpp
    combat/combat.cpp
    combat/profiles.cpp
    combat/attack_recovery.cpp
    combat/skill_cancel.cpp
    combat/dodge.cpp combat/step_combo.cpp
    combat/backstep.cpp
    combat/counter.cpp
    combat/job_buffer.cpp
    combat/hit_tracking.cpp
    combat/targeting.cpp
    combat/fighter_turn.cpp
    combat/enemy_pressure.cpp
)

target_include_directories(${TARGET} PRIVATE .)
target_compile_definitions(${TARGET} PRIVATE RC_UE4SS_SDK_BUILD_STATIC)
target_link_libraries(${TARGET} PUBLIC UE4SS UE4SS_SDK)

# Copy the DLL to the game's mod directory after building (optional, adjust path as needed)
# add_custom_command(TARGET ${TARGET} POST_BUILD
#     COMMAND ${CMAKE_COMMAND} -E copy $<TARGET_FILE:${TARGET}> "path/to/game/Binaries/Win64/Mods/${TARGET}/dlls/"
# )
