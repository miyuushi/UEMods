#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterDistanceCheckType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterDistanceConditions.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterDistanceSearchType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterAIAttackType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_CharacterDistance : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_CharacterDistanceSearchType SearchType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FString EnemyPositionID{}; // 0x70
        FName SocketName{}; // 0x80
        EShinsenBTDecorator_CharacterDistanceCheckType CheckType{}; // 0x88
        uint8 padding_2[0x3]{}; // 0x89
        float Distance{}; // 0x8C
        FString DistanceSkillID{}; // 0x90
        FShinsenCharacterAIAttackType DistanceAttackType{}; // 0xA0
        EShinsenBTDecorator_CharacterDistanceConditions DistanceConditions{}; // 0xA8
        uint8 padding_3[0x7]{}; // 0xA9

        // Functions.
    };


}
