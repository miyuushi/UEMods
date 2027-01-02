#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterExistNumWithDistanceConditions.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterExistNumWithDistanceSearchType.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_CharacterExistNumWithDistance : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_CharacterExistNumWithDistanceSearchType SearchType{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        int32 Num{}; // 0x6C
        EShinsenBTDecorator_CharacterExistNumWithDistanceConditions NumConditions{}; // 0x70
        uint8 padding_2[0x3]{}; // 0x71
        float Distance{}; // 0x74
        EShinsenBTDecorator_CharacterExistNumWithDistanceConditions DistanceConditions{}; // 0x78
        uint8 padding_3[0x7]{}; // 0x79

        // Functions.
    };


}
