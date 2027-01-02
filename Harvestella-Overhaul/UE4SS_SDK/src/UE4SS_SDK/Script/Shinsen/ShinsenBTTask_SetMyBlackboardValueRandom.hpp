#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTTask_SetMyBlackboardValueRandomValueTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_SetMyBlackboardValueRandom : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        EShinsenBTTask_SetMyBlackboardValueRandomValueTypes ValueType{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName BlackboardKey{}; // 0x74
        int32 ValueS32Min{}; // 0x7C
        int32 ValueS32Max{}; // 0x80
        float ValueF32Min{}; // 0x84
        float ValueF32Max{}; // 0x88
        uint8 padding_2[0x4]{}; // 0x8C

        // Functions.
    };


}
