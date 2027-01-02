#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Landscape/LandscapeGizmoActor.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ALandscapeGizmoActiveActor : public WSDK::ALandscapeGizmoActor
    {
    public:
        // Properties.
        uint8 padding_1[0x50]{}; // 0x220

        // Functions.
    };


}
