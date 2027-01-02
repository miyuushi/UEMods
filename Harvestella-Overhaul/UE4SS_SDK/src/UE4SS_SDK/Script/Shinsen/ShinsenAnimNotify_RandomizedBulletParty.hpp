#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotify_RandomizedBulletParty_BulletInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_RandomizedBulletParty : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TArray<FShinsenAnimNotify_RandomizedBulletParty_BulletInfo> Bullets{}; // 0x38
        bool bCanDuplicate{}; // 0x48
        uint8 padding_1[0x7]{}; // 0x49

        // Functions.
    };


}
