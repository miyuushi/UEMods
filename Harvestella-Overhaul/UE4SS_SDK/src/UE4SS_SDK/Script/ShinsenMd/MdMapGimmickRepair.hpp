#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x30 (unaligned: 0x30, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdMapGimmickRepair
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x30;
        }

        FMdMapGimmickRepair& operator=(const FMdMapGimmickRepair& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString ItemId{}; // 0x10
        int32 ItemNum{}; // 0x20
        int32 Time{}; // 0x24
        int32 Stamina{}; // 0x28
        uint8 padding_1[0x4]{}; // 0x2C

        // Functions.
    };


}
