#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_HpRateConditions.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_HpRate : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        float Rate{}; // 0x68
        EShinsenBTDecorator_HpRateConditions Conditions{}; // 0x6C
        uint8 padding_1[0x3]{}; // 0x6D

        // Functions.
    };


}
