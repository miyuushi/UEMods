#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADBankSoundEntry.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADLayoutInfo.hpp>

namespace WSDK
{
    // Super Size: 0x450
    // Size: 0x530 (unaligned: 0x530, alignment: 0x10)
    class RC_UE4SS_SDK_API USQEXSEADLayoutSoundComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        FSQEXSEADBankSoundEntry BankSoundEntry{}; // 0x450
        FSQEXSEADLayoutInfo LayoutInfo{}; // 0x4A8
        float VolumeMultiplier{}; // 0x4F8
        float PitchMultiplier{}; // 0x4FC
        uint8 padding_1[0x30]{}; // 0x500

        // Functions.
    };


}
