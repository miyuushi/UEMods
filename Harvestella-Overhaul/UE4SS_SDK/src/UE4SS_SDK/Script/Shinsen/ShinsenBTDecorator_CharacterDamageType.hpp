#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AIModule/BTDecorator.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterDamageKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenBTDecorator_CharacterDamageTypeSearchType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x68
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenBTDecorator_CharacterDamageType : public WSDK::UBTDecorator
    {
    public:
        // Properties.
        EShinsenBTDecorator_CharacterDamageTypeSearchType SearchType{}; // 0x68
        uint8 padding_1[0x7]{}; // 0x69
        FString EnemyPositionID{}; // 0x70
        ECharacterDamageKind DamageType{}; // 0x80
        uint8 padding_2[0x7]{}; // 0x81

        // Functions.
    };


}
