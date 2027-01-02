#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/FloatingPawnMovement.hpp>

namespace WSDK
{
    // Super Size: 0x150
    // Size: 0x158 (unaligned: 0x158, alignment: 0x8)
    class RC_UE4SS_SDK_API USpectatorPawnMovement : public WSDK::UFloatingPawnMovement
    {
    public:
        // Properties.
        uint8 bIgnoreTimeDilation : 1{}; // 0x150 (0x1)
        uint8 padding_1[0x7]{}; // 0x151

        // Functions.
    };


}
