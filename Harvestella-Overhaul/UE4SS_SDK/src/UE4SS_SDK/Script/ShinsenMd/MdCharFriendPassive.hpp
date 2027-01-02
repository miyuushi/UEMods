#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdCharFriendPassive
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x88;
        }

        FMdCharFriendPassive& operator=(const FMdCharFriendPassive& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        int32 Friendship{}; // 0x20
        uint8 padding_1[0x4]{}; // 0x24
        FString CharStatusEffectID1{}; // 0x28
        FString CharStatusEffectID2{}; // 0x38
        FString TxtPassive1{}; // 0x48
        FString TxtPassive2{}; // 0x58
        FString IconPassive1{}; // 0x68
        FString IconPassive2{}; // 0x78

        // Functions.
    };


}
