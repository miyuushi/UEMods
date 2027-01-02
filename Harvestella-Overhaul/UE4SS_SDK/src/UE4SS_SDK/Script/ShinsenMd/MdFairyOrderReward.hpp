#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdFairyOrderReward
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FMdFairyOrderReward& operator=(const FMdFairyOrderReward& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        int32 Division{}; // 0x10
        int32 Lv{}; // 0x14
        int32 Exp{}; // 0x18
        uint8 padding_1[0x4]{}; // 0x1C
        FString ItemId{}; // 0x20
        int32 ItemNums{}; // 0x30
        uint8 padding_2[0x4]{}; // 0x34
        FString Item2ID{}; // 0x38
        int32 Item2Nums{}; // 0x48
        uint8 padding_3[0x4]{}; // 0x4C
        FString ScriptPath{}; // 0x50
        FString ScriptLabel{}; // 0x60

        // Functions.
    };


}
