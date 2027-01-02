#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMiniEvent : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        FName EventId{}; // 0x230
        FString EnableFlag{}; // 0x238
        FString DisableFlag{}; // 0x248
        FText ActionText{}; // 0x258
        int32 SubID{}; // 0x270
        uint8 padding_2[0x4]{}; // 0x274

        // Functions.
    };


}
