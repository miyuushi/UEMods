#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatusEffectSave.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterStomachs.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x78 (unaligned: 0x78, alignment: 0x8)
    struct RC_UE4SS_SDK_API FCharacterSaveWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x78;
        }

        FCharacterSaveWork& operator=(const FCharacterSaveWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        int32 ExpNow{}; // 0x0
        int32 ExpYesterday{}; // 0x4
        int32 Level{}; // 0x8
        int32 Friendship{}; // 0xC
        int32 WeaponLevel{}; // 0x10
        bool bSelectable{}; // 0x14
        bool bFixedFriend{}; // 0x15
        uint8 padding_1[0x2]{}; // 0x16
        FString Accessory1{}; // 0x18
        FString Accessory2{}; // 0x28
        bool bParameterSaved{}; // 0x38
        uint8 padding_2[0x3]{}; // 0x39
        int32 ParameterHp{}; // 0x3C
        int32 ParameterStamina{}; // 0x40
        uint8 padding_3[0x4]{}; // 0x44
        TArray<FCharacterStatusEffectSave> ParameterStatusEffects{}; // 0x48
        FShinsenCharacterStomachs ParameterStomachs{}; // 0x58
        float FriendResurrectionTime{}; // 0x70
        uint8 padding_4[0x4]{}; // 0x74

        // Functions.
    };


}
