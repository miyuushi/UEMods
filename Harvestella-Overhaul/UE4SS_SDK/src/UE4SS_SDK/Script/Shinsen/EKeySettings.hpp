#pragma once

#include <UE4SS_SDK/Macros.hpp>

namespace WSDK
{
    enum class EKeySettings : uint8
    {
        MoveForward,
        MoveBack,
        MoveLeft,
        MoveRight,
        Dash,
        Jump,
        MenuL,
        MenuR,
        ChangePalette,
        UseItem,
        Action,
        Cancel,
        MenuPause,
        ItemMenuUp,
        ItemMenuDown,
        ItemMenuLeft,
        ItemMenuRight,
        CameraUp,
        CameraDown,
        CameraLeft,
        CameraRight,
        MenuX,
        MenuY,
        MinimapDispChange,
        SelectJobL,
        SelectJobU,
        SelectJobR,
        RotateL,
        RotateR,
        Attack,
        LockOn,
        LockOnNext,
        LockOnPrev,
        SkillL,
        SkillU,
        SkillR,
        SkillB,
        CharacterSpecial1,
        CharacterSpecial2,
        CharacterVehicle,
        KeySettingReset,
        KeySettingRemove,
        CharacterAction,
    };
}
