#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PrimitiveComponent.hpp>

namespace WSDK
{
    class UBodySetup;

    // Super Size: 0x450
    // Size: 0x490 (unaligned: 0x490, alignment: 0x10)
    class RC_UE4SS_SDK_API UModelComponent : public WSDK::UPrimitiveComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x18]{}; // 0x450
        UBodySetup* ModelBodySetup{}; // 0x468
        uint8 padding_2[0x20]{}; // 0x470

        // Functions.
    };


}
