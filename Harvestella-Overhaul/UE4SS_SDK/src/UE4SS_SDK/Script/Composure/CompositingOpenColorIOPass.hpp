#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementTransform.hpp>
#include <UE4SS_SDK/Script/OpenColorIO/OpenColorIOColorConversionSettings.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingOpenColorIOPass : public WSDK::UCompositingElementTransform
    {
    public:
        // Properties.
        FOpenColorIOColorConversionSettings ColorConversionSettings{}; // 0x70

        // Functions.
    };


}
