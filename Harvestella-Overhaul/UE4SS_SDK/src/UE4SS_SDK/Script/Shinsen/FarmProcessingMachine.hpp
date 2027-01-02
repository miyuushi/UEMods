#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    struct RC_UE4SS_SDK_API FFarmProcessingMachine
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x40;
        }

        FFarmProcessingMachine& operator=(const FFarmProcessingMachine& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString MachineType{}; // 0x10
        FString MasterDataID{}; // 0x20
        int32 StartTime{}; // 0x30
        int32 Count{}; // 0x34
        int32 RemainDay{}; // 0x38
        uint8 padding_1[0x4]{}; // 0x3C

        // Functions.
    };


}
