#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementTransform.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingMaterial.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UTexture;

    // Super Size: 0x70
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UMultiPassChromaKeyer : public WSDK::UCompositingElementTransform
    {
    public:
        // Properties.
        TArray<FLinearColor> KeyColors{}; // 0x70
        FCompositingMaterial KeyerMaterial{}; // 0x80
        UTexture* DefaultWhiteTexture{}; // 0x1D8

        // Functions.
    };


}
