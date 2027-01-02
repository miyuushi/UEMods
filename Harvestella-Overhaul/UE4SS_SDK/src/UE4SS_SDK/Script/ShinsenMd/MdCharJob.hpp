#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharJob
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMdCharJob& operator=(const FMdCharJob& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 AtkPhy{}; // 0x10
        int32 AtkMag{}; // 0x14
        int32 DefPhy{}; // 0x18
        int32 DefMag{}; // 0x1C
        int32 CoolTime{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString ItemCategory{}; // 0x28
        FString TxtSkill01{}; // 0x38
        FString TxtSkill02{}; // 0x48
        FString TxtSkill03{}; // 0x58
        FString TxtSkill04{}; // 0x68
        FString PathEmblemTexture{}; // 0x78

        // Functions.
    };


}
