#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdKeyConfigMenu
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xB8;
        }

        FMdKeyConfigMenu& operator=(const FMdKeyConfigMenu& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 m_CharacterAction{}; // 0x10
        int32 m_Action{}; // 0x14
        int32 m_Cancel{}; // 0x18
        int32 m_MenuPause{}; // 0x1C
        int32 m_MoveForward{}; // 0x20
        int32 m_MoveBack{}; // 0x24
        int32 m_MoveRight{}; // 0x28
        int32 m_MoveLeft{}; // 0x2C
        int32 m_MenuL{}; // 0x30
        int32 m_MenuR{}; // 0x34
        int32 m_RotateL{}; // 0x38
        int32 m_RotateR{}; // 0x3C
        int32 m_MenuX{}; // 0x40
        int32 m_MenuY{}; // 0x44
        int32 m_CharacterVehicle{}; // 0x48
        int32 m_Attack{}; // 0x4C
        int32 m_Dash{}; // 0x50
        int32 m_Jump{}; // 0x54
        int32 m_MinimapDispChange{}; // 0x58
        int32 m_ItemMenuUp{}; // 0x5C
        int32 m_ItemMenuDown{}; // 0x60
        int32 m_ItemMenuLeft{}; // 0x64
        int32 m_ItemMenuRight{}; // 0x68
        int32 m_CameraUp{}; // 0x6C
        int32 m_CameraDown{}; // 0x70
        int32 m_CameraLeft{}; // 0x74
        int32 m_CameraRight{}; // 0x78
        int32 m_UseItem{}; // 0x7C
        int32 m_ChangePalette{}; // 0x80
        int32 m_SelectJobL{}; // 0x84
        int32 m_SelectJobU{}; // 0x88
        int32 m_SelectJobR{}; // 0x8C
        int32 m_SkillU{}; // 0x90
        int32 m_SkillL{}; // 0x94
        int32 m_SkillB{}; // 0x98
        int32 m_SkillR{}; // 0x9C
        int32 m_LockOn{}; // 0xA0
        int32 m_LockOnNext{}; // 0xA4
        int32 m_LockOnPrev{}; // 0xA8
        int32 m_CharacterSpecial1{}; // 0xAC
        int32 m_CharacterSpecial2{}; // 0xB0
        uint8 padding_1[0x4]{}; // 0xB4

        // Functions.
    };


}
