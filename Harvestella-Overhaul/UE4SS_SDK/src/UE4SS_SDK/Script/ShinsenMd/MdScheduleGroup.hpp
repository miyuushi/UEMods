#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdScheduleGroup
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMdScheduleGroup& operator=(const FMdScheduleGroup& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString GroupID{}; // 0x10
        int32 dotwDS{}; // 0x20
        int32 dotwSun{}; // 0x24
        int32 dotwMon{}; // 0x28
        int32 dotwTue{}; // 0x2C
        int32 dotwWed{}; // 0x30
        int32 dotwThu{}; // 0x34
        int32 dotwFri{}; // 0x38
        int32 dotwSat{}; // 0x3C
        FString TableID0{}; // 0x40
        FString TableID1{}; // 0x50
        FString TableID2{}; // 0x60
        FString TableID3{}; // 0x70
        FString TableID4{}; // 0x80
        FString TableID5{}; // 0x90
        FString TableID6{}; // 0xA0
        FString TableID7{}; // 0xB0
        FString TableID8{}; // 0xC0
        FString TableID9{}; // 0xD0

        // Functions.
    };


}
