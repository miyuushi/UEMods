#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_WaitByBlackboardConditionConditions.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_WaitByBlackboardConditionValueTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_WaitByBlackboardCondition : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        EShinsenBTTask_WaitByBlackboardConditionValueTypes ValueType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName BlackboardKey{}; // 0x74
        int32 ValueS32{}; // 0x7C
        float ValueF32{}; // 0x80
        bool ValueBool{}; // 0x84
        EShinsenBTDecorator_WaitByBlackboardConditionConditions Conditions{}; // 0x85
        uint8 padding_2[0x2]{}; // 0x86

        // Functions.
    };


}
