#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAttackMakerSpawnParam.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAIAttackType.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x110 (unaligned: 0x110, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_BattleMon006_02_RangeAttack05 : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        FShinsenCharacterAIAttackType AttackType{}; // 0x70
        float RandomAddAngleMin{}; // 0x78
        float RandomAddAngleMax{}; // 0x7C
        FShinsenAttackMakerSpawnParam AttackMarkerSpawnParam{}; // 0x80
        float FirstAttackMarkerStartTime{}; // 0xE8
        float FirstAttackMarkerLifeTime{}; // 0xEC
        float AttackMarkerEachDelayTime{}; // 0xF0
        float AttackMarkerAddLifeTime{}; // 0xF4
        FName AttackControlBlackboardKey{}; // 0xF8
        FName LoopStartSectionName{}; // 0x100
        FName LoopEndSectionName{}; // 0x108

        // Functions.
    };


}
