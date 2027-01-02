#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaCapture.hpp>

namespace WSDK
{
    // Super Size: 0x108
    // Size: 0x170 (unaligned: 0x170, alignment: 0x8)
    class RC_UE4SS_SDK_API UFileMediaCapture : public WSDK::UMediaCapture
    {
    public:
        // Properties.
        uint8 padding_1[0x68]{}; // 0x108

        // Functions.
    };


}
