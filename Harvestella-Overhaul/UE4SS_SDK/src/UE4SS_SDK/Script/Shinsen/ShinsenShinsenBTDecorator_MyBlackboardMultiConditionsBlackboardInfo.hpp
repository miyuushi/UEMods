#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsConditions.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsValueTypes.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x18 (unaligned: 0x18, alignment: 0x4)
    struct RC_UE4SS_SDK_API FShinsenShinsenBTDecorator_MyBlackboardMultiConditionsBlackboardInfo
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x18;
        }

        FShinsenShinsenBTDecorator_MyBlackboardMultiConditionsBlackboardInfo& operator=(const FShinsenShinsenBTDecorator_MyBlackboardMultiConditionsBlackboardInfo& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsValueTypes ValueType{}; // 0x0
        uint8 padding_1[0x3]{}; // 0x1
        FName BlackboardKey{}; // 0x4
        int32 ValueS32{}; // 0xC
        float ValueF32{}; // 0x10
        bool ValueBool{}; // 0x14
        EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsConditions Conditions{}; // 0x15
        uint8 padding_2[0x2]{}; // 0x16

        // Functions.
    };


}
