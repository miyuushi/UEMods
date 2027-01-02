#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsLogicalOperatorTypes.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenShinsenBTDecorator_MyBlackboardMultiConditionsBlackboardInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_MyBlackboardMultiConditions : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenShinsenBTDecorator_MyBlackboardMultiConditionsLogicalOperatorTypes OperatorType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        TArray<FShinsenShinsenBTDecorator_MyBlackboardMultiConditionsBlackboardInfo> BlackboardInfos{}; // 0x70
        uint8 padding_2[0x8]{}; // 0x80

        // Functions.
    };


}
