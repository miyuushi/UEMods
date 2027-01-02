#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameter.hpp>

namespace WSDK
{
    class USceneComponent;

    // Super Size: 0x240
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapParameter_C : public WSDK::AShinsenMapParameter
    {
    public:
        // Properties.
        USceneComponent* DefaultSceneRoot{}; // 0x240

        // Functions.
    };


}
