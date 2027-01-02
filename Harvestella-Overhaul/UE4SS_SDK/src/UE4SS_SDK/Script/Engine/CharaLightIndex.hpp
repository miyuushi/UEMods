#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/CharaLightParameter.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x28 (unaligned: 0x28, alignment: 0x4)
    struct RC_UE4SS_SDK_API FCharaLightIndex
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x28;
        }

        FCharaLightIndex& operator=(const FCharaLightIndex& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FCharaLightParameter Light1{}; // 0x0
        FCharaLightParameter Light2{}; // 0x14

        // Functions.
    };


}
