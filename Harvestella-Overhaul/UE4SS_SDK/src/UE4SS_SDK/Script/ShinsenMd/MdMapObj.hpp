#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    struct RC_UE4SS_SDK_API FMdMapObj
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0xE0;
        }

        FMdMapObj& operator=(const FMdMapObj& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString ID{}; // 0x0
        FString CharID{}; // 0x10
        FString MapID{}; // 0x20
        FString EventMarker{}; // 0x30
        bool IsSpawn{}; // 0x40
        uint8 padding_1[0x7]{}; // 0x41
        FString FlagID{}; // 0x48
        FString ScheduleID{}; // 0x58
        FString Path{}; // 0x68
        FString Label{}; // 0x78
        float PosX{}; // 0x88
        float PosY{}; // 0x8C
        float PosZ{}; // 0x90
        float SizeX{}; // 0x94
        float SizeY{}; // 0x98
        float SizeZ{}; // 0x9C
        float Direction{}; // 0xA0
        float AppRate{}; // 0xA4
        float Prm1{}; // 0xA8
        int32 Prm2{}; // 0xAC
        int32 Prm3{}; // 0xB0
        int32 Prm4{}; // 0xB4
        int32 Prm5{}; // 0xB8
        int32 Prm6{}; // 0xBC
        int32 Prm7{}; // 0xC0
        int32 Prm8{}; // 0xC4
        FString MapCropID{}; // 0xC8
        float Scale{}; // 0xD8
        uint8 padding_2[0x4]{}; // 0xDC

        // Functions.
    };


}
