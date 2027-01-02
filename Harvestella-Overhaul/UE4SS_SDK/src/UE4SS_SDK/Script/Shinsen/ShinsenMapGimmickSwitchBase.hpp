#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmick.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x268
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenMapGimmickSwitchBase : public WSDK::AShinsenMapGimmick
    {
    public:
        // Properties.
        FString FoundFlagName{}; // 0x268
        FString SwitchFlagName{}; // 0x278
        FName EventId{}; // 0x288

        // Functions.
    };


}
