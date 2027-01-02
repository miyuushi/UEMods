#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DebugCameraController.hpp>

namespace WSDK
{
    // Super Size: 0x670
    // Size: 0x678 (unaligned: 0x678, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenDebugCameraController : public WSDK::ADebugCameraController
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x670

        // Functions.
    };


}
