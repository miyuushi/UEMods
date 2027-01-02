#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/NavigationLink.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x450
    // Size: 0x470 (unaligned: 0x470, alignment: 0x10)
    class RC_UE4SS_SDK_API UNavLinkComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x450
        TArray<FNavigationLink> Links{}; // 0x458
        uint8 padding_2[0x8]{}; // 0x468

        // Functions.
    };


}
