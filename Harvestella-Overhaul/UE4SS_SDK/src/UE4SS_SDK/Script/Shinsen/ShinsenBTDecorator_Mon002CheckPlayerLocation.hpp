#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_Mon002CheckPlayerLocationCheckType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_Mon002CheckPlayerLocation : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_Mon002CheckPlayerLocationCheckType CheckType{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        int32 FieldNo{}; // 0x6C
        FName NowLocationPointBlackboardKey{}; // 0x70
        FString OutMovePointPrefix{}; // 0x78
        int32 OutMovePointNum{}; // 0x88
        int32 OutMoveFieldNum{}; // 0x8C
        FString InMovePointPrefix{}; // 0x90
        int32 InMovePointNum{}; // 0xA0
        uint8 padding_2[0x4]{}; // 0xA4
        FString OutFieldCenterPointPrefix{}; // 0xA8
        FString InFieldCenterPointId{}; // 0xB8

        // Functions.
    };


}
