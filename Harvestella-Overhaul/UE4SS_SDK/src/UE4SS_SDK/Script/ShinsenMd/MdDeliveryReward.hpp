#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdDeliveryReward
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x58;
        }

        FMdDeliveryReward& operator=(const FMdDeliveryReward& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Type{}; // 0x10
        int32 Group{}; // 0x14
        int32 Lv{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        FString ItemId{}; // 0x20
        int32 ItemNums{}; // 0x30
        int32 Money{}; // 0x34
        FString ScriptPath{}; // 0x38
        FString ScriptLabel{}; // 0x48

        // Functions.
    };


}
