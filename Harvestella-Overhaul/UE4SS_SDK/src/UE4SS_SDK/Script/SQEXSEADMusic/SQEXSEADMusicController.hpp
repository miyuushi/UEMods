#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/SQEXSEADMusic/SQEXSEADMusicLabelData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class USQEXSEADMusicLayer;

    // Super Size: 0x28
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADMusicController : public WSDK::UObject
    {
    public:
        // Properties.
        TArray<USQEXSEADMusicLayer*> Layers{}; // 0x28
        TMap<FName, USQEXSEADMusicLayer*> LayerMap{}; // 0x38
        TMap<FName, FSQEXSEADMusicLabelData> LabelMap{}; // 0x88
        USQEXSEADMusicLayer* ActiveLayer{}; // 0xD8

        // Functions.
    };


}
