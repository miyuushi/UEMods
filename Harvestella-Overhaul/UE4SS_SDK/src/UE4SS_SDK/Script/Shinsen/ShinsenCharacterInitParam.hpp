#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSpawnType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x70 (unaligned: 0x70, alignment: 0x8)
    struct RC_UE4SS_SDK_API FShinsenCharacterInitParam
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x70;
        }

        FShinsenCharacterInitParam& operator=(const FShinsenCharacterInitParam& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        FString CharID{}; // 0x0
        ECharacterSpawnType CharacterSpawnType{}; // 0x10
        ECharacterMode CharacterMode{}; // 0x11
        uint8 padding_1[0x6]{}; // 0x12
        FString UID{}; // 0x18
        bool bFriend{}; // 0x28
        bool bPlayMontageSpawn{}; // 0x29
        uint8 padding_2[0x2]{}; // 0x2A
        float Direction{}; // 0x2C
        FVector Location{}; // 0x30
        FVector Scale3D{}; // 0x3C
        float SpawnGroundOffsetStart{}; // 0x48
        float SpawnGroundOffsetEnd{}; // 0x4C
        FString MapID{}; // 0x50
        FString MdEnemyPositionID{}; // 0x60

        // Functions.
    };


}
