#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x30
    // Size: 0x68 (unaligned: 0x68, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_SlotMaterialParamater : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        FName SlotName{}; // 0x30
        FName ParamaterName{}; // 0x38
        float ParamaterValue{}; // 0x40
        uint8 padding_1[0x4]{}; // 0x44
        UMaterialInstanceDynamic* Mid{}; // 0x48
        UMaterialInterface* MaterialOrg{}; // 0x50
        int32 SlotIndex{}; // 0x58
        float RestoreValue{}; // 0x5C
        bool bExecRestoreValue{}; // 0x60
        uint8 padding_2[0x7]{}; // 0x61

        // Functions.
    };


}
