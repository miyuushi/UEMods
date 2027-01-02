#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/PathFollowingComponent.hpp>

namespace WSDK
{
    class UNavLocalGridManager;

    // Super Size: 0x250
    // Size: 0x280 (unaligned: 0x280, alignment: 0x8)
    class RC_UE4SS_SDK_API UGridPathFollowingComponent : public WSDK::UPathFollowingComponent
    {
    public:
        // Properties.
        UNavLocalGridManager* GridManager{}; // 0x250
        uint8 padding_1[0x28]{}; // 0x258

        // Functions.
    };


}
