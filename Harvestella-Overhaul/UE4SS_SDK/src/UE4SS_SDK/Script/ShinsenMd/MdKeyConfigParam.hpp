#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdKeyConfigParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMdKeyConfigParam& operator=(const FMdKeyConfigParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString AxisName{}; // 0x10
        float Scale{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString AcitonName1{}; // 0x28
        FString AcitonName2{}; // 0x38
        FString AcitonName3{}; // 0x48

        // Functions.
    };


}
