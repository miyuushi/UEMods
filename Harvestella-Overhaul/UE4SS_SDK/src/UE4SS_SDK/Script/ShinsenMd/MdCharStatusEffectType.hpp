#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharStatusEffectType
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xA8;
        }

        FMdCharStatusEffectType& operator=(const FMdCharStatusEffectType& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 LimitMin{}; // 0x10
        int32 LimitMax{}; // 0x14
        int32 InfoType{}; // 0x18
        int32 EffectSocket{}; // 0x1C
        bool bEffectRotationWorld{}; // 0x20
        uint8 padding_1[0x7]{}; // 0x21
        FString PathEffectStartUp{}; // 0x28
        FString PathEffectStartDown{}; // 0x38
        FString PathEffectAttachUp{}; // 0x48
        FString PathEffectAttachDown{}; // 0x58
        FString PathSoundUp{}; // 0x68
        FString PathSoundDown{}; // 0x78
        FString PathIconUp{}; // 0x88
        FString PathIconDown{}; // 0x98

        // Functions.
    };


}
