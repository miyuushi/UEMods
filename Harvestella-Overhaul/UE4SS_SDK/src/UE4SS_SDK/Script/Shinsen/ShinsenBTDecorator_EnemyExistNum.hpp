#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_EnemyExistNumConditions.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_EnemyExistNum : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        FString CharID{}; // 0x68
        int32 Num{}; // 0x78
        EShinsenBTDecorator_EnemyExistNumConditions Conditions{}; // 0x7C
        uint8 padding_1[0x3]{}; // 0x7D

        // Functions.
    };


}
