#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>

namespace WSDK
{
    class UBehaviorTree;

    // Super Size: 0x30
    // Size: 0x58 (unaligned: 0x58, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataAsset_CharacterFieldAI : public WSDK::UDataAsset
    {
    public:
        // Properties.
        UBehaviorTree* BehaviorTree[5]{}; // 0x30

        // Functions.
    };


}
