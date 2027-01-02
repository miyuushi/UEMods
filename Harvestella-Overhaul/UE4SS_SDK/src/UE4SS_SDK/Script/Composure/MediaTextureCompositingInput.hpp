#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingMediaInput.hpp>

namespace WSDK
{
    class UMediaTexture;

    // Super Size: 0x1D8
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMediaTextureCompositingInput : public WSDK::UCompositingMediaInput
    {
    public:
        // Properties.
        UMediaTexture* MediaSource{}; // 0x1D8

        // Functions.
    };


}
