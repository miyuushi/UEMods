#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementOutput.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UCompositingElementTransform;

    // Super Size: 0x60
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    class RC_UE4SS_SDK_API UColorConverterOutputPass : public WSDK::UCompositingElementOutput
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x60
        UCompositingElementTransform* ColorConverter{}; // 0x68
        TSubclassOf<UCompositingElementTransform> DefaultConverterClass{}; // 0x70

        // Functions.
    };


}
