#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADModeInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSectionInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADSoundInfo.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADStreamingBufferSettings.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADSoundAttenuation;

    // Super Size: 0x28
    // Size: 0x1B0 (unaligned: 0x1B0, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADSoundBank : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 bStreaming : 1{}; // 0x28 (0x1)
        uint8 padding_1 : 1{}; // 0x28 (0x2)
        uint8 padding_2 : 1{}; // 0x28 (0x4)
        uint8 padding_3 : 1{}; // 0x28 (0x8)
        uint8 padding_4 : 1{}; // 0x28 (0x10)
        uint8 padding_5 : 1{}; // 0x28 (0x20)
        uint8 padding_6 : 1{}; // 0x28 (0x40)
        uint8 padding_7 : 1{}; // 0x28 (0x80)
        uint8 padding_8[0x3]{}; // 0x29
        FSQEXSEADStreamingBufferSettings StreamingBufferSettings{}; // 0x2C
        uint8 padding_9[0x4]{}; // 0x34
        TMap<FName, FSQEXSEADSoundInfo> SoundInfos{}; // 0x38
        TArray<FSQEXSEADSectionInfo> SectionInfos{}; // 0x88
        TArray<FSQEXSEADModeInfo> ModeInfos{}; // 0x98
        uint8 bMAGIAsset : 1{}; // 0xA8 (0x1)
        uint8 padding_10 : 1{}; // 0xA8 (0x2)
        uint8 padding_11 : 1{}; // 0xA8 (0x4)
        uint8 padding_12 : 1{}; // 0xA8 (0x8)
        uint8 padding_13 : 1{}; // 0xA8 (0x10)
        uint8 padding_14 : 1{}; // 0xA8 (0x20)
        uint8 padding_15 : 1{}; // 0xA8 (0x40)
        uint8 padding_16 : 1{}; // 0xA8 (0x80)
        uint8 padding_17[0x7]{}; // 0xA9
        USQEXSEADSoundAttenuation* BankOverrideAttenuation{}; // 0xB0
        uint8 padding_18[0xF8]{}; // 0xB8

        // Functions.
    };


}
