#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/UMG/WidgetComponent.hpp>

namespace WSDK
{
    // Super Size: 0x5A0
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenWidgetComponent_DamageNumber : public WSDK::UWidgetComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x5A0

        // Functions.
    };


}
