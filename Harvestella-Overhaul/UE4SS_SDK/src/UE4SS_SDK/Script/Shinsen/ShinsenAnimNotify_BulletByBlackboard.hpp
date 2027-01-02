#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotify_BulletByBlackboardBulletSpawnInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x50 (unaligned: 0x50, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_BulletByBlackboard : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        bool bOnlyOneBulletSpawn{}; // 0x38
        uint8 padding_1[0x7]{}; // 0x39
        TArray<FShinsenAnimNotify_BulletByBlackboardBulletSpawnInfo> BulletSpawnInfos{}; // 0x40

        // Functions.
    };


}
