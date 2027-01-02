#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterArmorLevel.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x38 (unaligned: 0x38, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ArmorLevel : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        ECharacterArmorLevel ArmorLevel{}; // 0x30
        bool bClearArmorLevelAI{}; // 0x31
        uint8 padding_1[0x2]{}; // 0x32
        int32 DamageCutRate{}; // 0x34

        // Functions.
    };


}
