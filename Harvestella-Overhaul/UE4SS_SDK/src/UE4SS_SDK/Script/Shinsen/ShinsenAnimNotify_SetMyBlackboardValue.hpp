#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_SetMyBlackboardValueValueTypes.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenAnimNotify_SetMyBlackboardValueVectorValueTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x60 (unaligned: 0x60, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_SetMyBlackboardValue : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        EShinsenAnimNotify_SetMyBlackboardValueValueTypes ValueType{}; // 0x38
        uint8 padding_1[0x3]{}; // 0x39
        FName BlackboardKey{}; // 0x3C
        int32 ValueS32{}; // 0x44
        float ValueF32{}; // 0x48
        bool ValueBool{}; // 0x4C
        EShinsenAnimNotify_SetMyBlackboardValueVectorValueTypes VectorValueType{}; // 0x4D
        uint8 padding_2[0x2]{}; // 0x4E
        FVector ValueVector{}; // 0x50
        uint8 padding_3[0x4]{}; // 0x5C

        // Functions.
    };


}
