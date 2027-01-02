#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementTransform.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UComposurePostProcessPassPolicy;

    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingPostProcessPass : public WSDK::UCompositingElementTransform
    {
    public:
        // Properties.
        float RenderScale{}; // 0x70
        uint8 padding_1[0x4]{}; // 0x74
        TArray<UComposurePostProcessPassPolicy*> PostProcessPasses{}; // 0x78

        // Functions.
    };


}
