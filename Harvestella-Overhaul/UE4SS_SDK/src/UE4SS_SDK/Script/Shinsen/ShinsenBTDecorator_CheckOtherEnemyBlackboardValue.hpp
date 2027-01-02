#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CheckOtherEnemyBlackboardValueConditions.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CheckOtherEnemyBlackboardValueEnemyTypes.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CheckOtherEnemyBlackboardValueValueTypes.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xA8 (unaligned: 0xA8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_CheckOtherEnemyBlackboardValue : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_CheckOtherEnemyBlackboardValueEnemyTypes EnemyType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FString CharID{}; // 0x70
        FString EnemyPositionID{}; // 0x80
        EShinsenBTDecorator_CheckOtherEnemyBlackboardValueValueTypes ValueType{}; // 0x90
        uint8 padding_2[0x3]{}; // 0x91
        FName BlackboardKey{}; // 0x94
        int32 ValueS32{}; // 0x9C
        float ValueF32{}; // 0xA0
        bool ValueBool{}; // 0xA4
        EShinsenBTDecorator_CheckOtherEnemyBlackboardValueConditions Conditions{}; // 0xA5
        uint8 padding_3[0x2]{}; // 0xA6

        // Functions.
    };


}
