#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_AddMyBlackboardValueValueTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_AddMyBlackboardValue : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        EShinsenBTTask_AddMyBlackboardValueValueTypes ValueType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName BlackboardKey{}; // 0x74
        int32 ValueS32{}; // 0x7C
        float ValueF32{}; // 0x80
        uint8 padding_2[0x4]{}; // 0x84

        // Functions.
    };


}
