#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_Mon002CheckLocationCheckType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0xE0 (unaligned: 0xE0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_Mon002CheckLocation : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_Mon002CheckLocationCheckType CheckType{}; // 0x68
        uint8 padding_1[0x3]{}; // 0x69
        int32 PointNo{}; // 0x6C
        int32 FieldNo{}; // 0x70
        FName NowLocationPointBlackboardKey{}; // 0x74
        uint8 padding_2[0x4]{}; // 0x7C
        FString OutMovePointPrefix{}; // 0x80
        int32 OutMovePointNum{}; // 0x90
        int32 OutMoveFieldNum{}; // 0x94
        FString InMovePointPrefix{}; // 0x98
        int32 InMovePointNum{}; // 0xA8
        uint8 padding_3[0x4]{}; // 0xAC
        FString SpMovePointPrefix{}; // 0xB0
        FString OutFieldCenterPointPrefix{}; // 0xC0
        FString InFieldCenterPointId{}; // 0xD0

        // Functions.
    };


}
