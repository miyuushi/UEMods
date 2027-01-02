#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/NavigationSystem/NavModifierComponent.hpp>

namespace WSDK
{
    // Super Size: 0x140
    // Size: 0x160 (unaligned: 0x160, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenNavModifierComponent : public WSDK::UNavModifierComponent
    {
    public:
        // Properties.
        FVector NavExtent{}; // 0x140
        FVector OffsetLocation{}; // 0x14C
        uint8 padding_1[0x8]{}; // 0x158

        // Functions.
    };


}
