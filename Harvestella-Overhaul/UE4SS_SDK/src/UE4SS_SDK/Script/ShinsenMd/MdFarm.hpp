#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xC0 (unaligned: 0xC0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdFarm
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xC0;
        }

        FMdFarm& operator=(const FMdFarm& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CropID{}; // 0x10
        int32 SowSeason{}; // 0x20
        int32 GrowSeason{}; // 0x24
        int32 WitherSeason{}; // 0x28
        int32 FarmType{}; // 0x2C
        int32 Size{}; // 0x30
        bool UnnecessaryWater{}; // 0x34
        uint8 padding_1[0x3]{}; // 0x35
        int32 Hp{}; // 0x38
        int32 CropNums{}; // 0x3C
        int32 HarvestCount{}; // 0x40
        int32 GrowDays1{}; // 0x44
        int32 GrowDays2{}; // 0x48
        int32 GrowDays3{}; // 0x4C
        int32 GrowDays4{}; // 0x50
        int32 RepCnts{}; // 0x54
        int32 GrowRateSpring{}; // 0x58
        int32 GrowRateSummer{}; // 0x5C
        int32 GrowRateAutumn{}; // 0x60
        int32 GrowRateWinter{}; // 0x64
        int32 GrowRateDeath{}; // 0x68
        uint8 padding_2[0x4]{}; // 0x6C
        FString PathFarmMesh1{}; // 0x70
        FString PathFarmMesh2{}; // 0x80
        FString PathFarmMesh3{}; // 0x90
        FString PathFarmMesh4{}; // 0xA0
        FString PathFarmMesh5{}; // 0xB0

        // Functions.
    };


}
