#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/EStreamingVolumeUsage.hpp>
#include <UE4SS_SDK/Script/Engine/Volume.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    // Super Size: 0x258
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelStreamingVolume : public WSDK::AVolume
    {
    public:
        // Properties.
        TArray<FName> StreamingLevelNames{}; // 0x258
        uint8 bEditorPreVisOnly : 1{}; // 0x268 (0x1)
        uint8 bDisabled : 1{}; // 0x268 (0x2)
        uint8 padding_1 : 1{}; // 0x268 (0x4)
        uint8 padding_2 : 1{}; // 0x268 (0x8)
        uint8 padding_3 : 1{}; // 0x268 (0x10)
        uint8 padding_4 : 1{}; // 0x268 (0x20)
        uint8 padding_5 : 1{}; // 0x268 (0x40)
        uint8 padding_6 : 1{}; // 0x268 (0x80)
        uint8 padding_7[0x3]{}; // 0x269
        TEnumAsByte<EStreamingVolumeUsage> StreamingUsage{}; // 0x26C
        uint8 padding_8[0x3]{}; // 0x26D

        // Functions.
    };


}
