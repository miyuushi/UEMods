#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAttackMakerLocationType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x68 (unaligned: 0x68, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenAttackMakerSpawnParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x68;
        }

        FShinsenAttackMakerSpawnParam& operator=(const FShinsenAttackMakerSpawnParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EShinsenAttackMakerLocationType LocationType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        float SizeFront{}; // 0x4
        float SizeSide{}; // 0x8
        float SizeHeight{}; // 0xC
        bool bCircle{}; // 0x10
        bool bFan{}; // 0x11
        uint8 padding_2[0x2]{}; // 0x12
        float FanAngle{}; // 0x14
        float InTime{}; // 0x18
        float OutTime{}; // 0x1C
        FVector Location{}; // 0x20
        float Direction{}; // 0x2C
        bool bOriginCenter{}; // 0x30
        uint8 padding_3[0x3]{}; // 0x31
        float LandCheckOffsetStart{}; // 0x34
        float LandCheckOffsetEnd{}; // 0x38
        float LandOffset{}; // 0x3C
        FVector Location1{}; // 0x40
        FVector Location2{}; // 0x4C
        bool bSe{}; // 0x58
        bool bSprite{}; // 0x59
        uint8 padding_4[0x2]{}; // 0x5A
        float PredictedLifeTimer{}; // 0x5C
        FName Tag{}; // 0x60

        // Functions.
    };


}
