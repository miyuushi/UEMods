#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SQEXSEADMusic/SQEXSEADMusicLabelData.hpp>
#include <UE4SS_SDK/Script/SQEXSEADMusic/SQEXSEADMusicLayerCache.hpp>
#include <UE4SS_SDK/Script/SQEXSEADMusic/SQEXSEADMusicLayerInfo.hpp>

namespace WSDK
{
    class USQEXSEADSoundBank;
    class USQEXSEADSoundComponent;

    // Super Size: 0x28
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADMusicLayer : public WSDK::UObject
    {
    public:
        // Properties.
        bool bIsValid{}; // 0x28
        bool bIsStored{}; // 0x29
        bool bIsLoaded{}; // 0x2A
        uint8 padding_1[0x5]{}; // 0x2B
        FSQEXSEADMusicLayerInfo Info{}; // 0x30
        FSQEXSEADMusicLabelData Label{}; // 0x60
        FSQEXSEADMusicLabelData NextLabel{}; // 0xD8
        FSQEXSEADMusicLayerCache Cache{}; // 0x150
        uint8 padding_2[0x4]{}; // 0x164
        USQEXSEADSoundComponent* SoundComponent{}; // 0x168
        USQEXSEADSoundBank* SoundBank{}; // 0x170
        uint8 padding_3[0x100]{}; // 0x178

        // Functions.
    };


}
