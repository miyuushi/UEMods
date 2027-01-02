#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API ULevelEditorSEADLayoutSettings : public WSDK::UObject
    {
    public:
        // Properties.
        float DefaultLayoutSoundInnerRadius{}; // 0x28
        float DefaultLayoutSoundOuterRadius{}; // 0x2C
        FColor DefaultLayoutSoundInnerColor{}; // 0x30
        FColor DefaultLayoutSoundOuterColor{}; // 0x34
        float LayoutSoundWireframeWidth{}; // 0x38
        int32 NumLayoutSoundSides{}; // 0x3C
        int32 NumLayoutSoundRings{}; // 0x40
        uint8 bDrawLayoutSoundInsideOut : 1{}; // 0x44 (0x1)
        uint8 bHideWireframe : 1{}; // 0x44 (0x2)
        uint8 bDrawUnselectedSounds : 1{}; // 0x44 (0x4)
        uint8 bEnableEditorAudioVolume : 1{}; // 0x44 (0x8)
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
