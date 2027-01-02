#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x4)
    struct RC_UE4SS_SDK_API FScriptMeshFloat
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FScriptMeshFloat& operator=(const FScriptMeshFloat& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FVector BasePos{}; // 0x0
        float BaseAmp{}; // 0xC
        float BaseTime{}; // 0x10
        float Exp{}; // 0x14
        FVector Dir{}; // 0x18
        FVector Ofs{}; // 0x24
        FVector OfsP{}; // 0x30
        float Time{}; // 0x3C
        float Timer{}; // 0x40
        bool IsEnd{}; // 0x44
        uint8 padding_1[0x3]{}; // 0x45

        // Functions.
    };


}
