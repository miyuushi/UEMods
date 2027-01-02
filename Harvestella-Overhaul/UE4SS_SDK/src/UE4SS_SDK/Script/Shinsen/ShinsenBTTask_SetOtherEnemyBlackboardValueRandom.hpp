#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_SetOtherEnemyBlackboardValueRandomValueTypes.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenBTTask_SetOtherEnemyBlackboardValueRandomEnemyTypes.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xB8 (unaligned: 0xB8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_SetOtherEnemyBlackboardValueRandom : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        ShinsenBTTask_SetOtherEnemyBlackboardValueRandomEnemyTypes EnemyType{}; // 0x70
        uint8 padding_1[0x7]{}; // 0x71
        FString CharID{}; // 0x78
        FString EnemyPositionID{}; // 0x88
        EShinsenBTTask_SetOtherEnemyBlackboardValueRandomValueTypes ValueType{}; // 0x98
        uint8 padding_2[0x3]{}; // 0x99
        FName BlackboardKey{}; // 0x9C
        int32 ValueS32Min{}; // 0xA4
        int32 ValueS32Max{}; // 0xA8
        float ValueF32Min{}; // 0xAC
        float ValueF32Max{}; // 0xB0
        uint8 padding_3[0x4]{}; // 0xB4

        // Functions.
    };


}
