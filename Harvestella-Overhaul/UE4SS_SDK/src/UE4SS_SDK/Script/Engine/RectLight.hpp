#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Light.hpp>

namespace WSDK
{
    class URectLightComponent;

    // Super Size: 0x230
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API ARectLight : public WSDK::ALight
    {
    public:
        // Properties.
        URectLightComponent* RectLightComponent{}; // 0x230

        // Functions.
    };


}
