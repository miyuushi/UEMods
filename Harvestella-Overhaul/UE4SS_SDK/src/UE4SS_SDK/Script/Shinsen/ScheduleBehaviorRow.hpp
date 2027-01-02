#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x4)
    struct RC_UE4SS_SDK_API FScheduleBehaviorRow
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FScheduleBehaviorRow& operator=(const FScheduleBehaviorRow& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FName ID{}; // 0x0
        FName Map{}; // 0x8
        FVector Pos{}; // 0x10
        float Dir{}; // 0x1C
        FName Motion{}; // 0x20
        float R{}; // 0x28
        float Rate{}; // 0x2C

        // Functions.
    };


}
