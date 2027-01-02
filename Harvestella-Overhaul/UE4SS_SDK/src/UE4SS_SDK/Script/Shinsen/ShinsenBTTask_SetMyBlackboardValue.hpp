#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTTaskNode.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x70
    // Size: 0xA0 (unaligned: 0xA0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTTask_SetMyBlackboardValue : public WSDK::UBTTaskNode
    {
    public:
        // Properties.
        bool bSetS32{}; // 0x70
        uint8 padding_1[0x3]{}; // 0x71
        FName BlackboardKeyS32{}; // 0x74
        int32 ValueS32{}; // 0x7C
        bool bSetF32{}; // 0x80
        uint8 padding_2[0x3]{}; // 0x81
        FName BlackboardKeyF32{}; // 0x84
        float ValueF32{}; // 0x8C
        bool bSetBool{}; // 0x90
        uint8 padding_3[0x3]{}; // 0x91
        FName BlackboardKeyBool{}; // 0x94
        bool ValueBool{}; // 0x9C
        uint8 padding_4[0x3]{}; // 0x9D

        // Functions.
    };


}
