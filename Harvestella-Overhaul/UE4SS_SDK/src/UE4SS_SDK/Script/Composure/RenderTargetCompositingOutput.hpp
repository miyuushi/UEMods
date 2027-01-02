#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementOutput.hpp>

namespace WSDK
{
    class UTextureRenderTarget2D;

    // Super Size: 0x60
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API URenderTargetCompositingOutput : public WSDK::UCompositingElementOutput
    {
    public:
        // Properties.
        UTextureRenderTarget2D* RenderTarget{}; // 0x60

        // Functions.
    };


}
