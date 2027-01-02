#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetFishingResult : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FString FishID{}; // 0x2F8
        int32 Size{}; // 0x308
        bool bDisableFising{}; // 0x30C
        uint8 padding_1[0x3]{}; // 0x30D

        // Functions.
    };


}
