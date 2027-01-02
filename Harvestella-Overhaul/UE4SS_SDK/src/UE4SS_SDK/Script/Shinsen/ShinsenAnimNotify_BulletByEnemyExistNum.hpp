#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimNotify.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotify_BulletByEnemyExistNumBulletSpawnInfo.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotify_BulletByEnemyExistNum : public WSDK::UAnimNotify
    {
    public:
        // Properties.
        TArray<FString> CharIDs{}; // 0x38
        TArray<FShinsenAnimNotify_BulletByEnemyExistNumBulletSpawnInfo> BulletSpawnInfos{}; // 0x48

        // Functions.
    };


}
