#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotifyState.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenModifyBoneWeaponType.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x40 (unaligned: 0x40, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyState_ModifyBoneWeapon : public WSDK::UAnimNotifyState
    {
    public:
        // Properties.
        EShinsenModifyBoneWeaponType Type{}; // 0x30
        uint8 padding_1[0x3]{}; // 0x31
        float AlphaTimeIn{}; // 0x34
        float AlphaTimeOut{}; // 0x38
        uint8 padding_2[0x4]{}; // 0x3C

        // Functions.
    };


}
