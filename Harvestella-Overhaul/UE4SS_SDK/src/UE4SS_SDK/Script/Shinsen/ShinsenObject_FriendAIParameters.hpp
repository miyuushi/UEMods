#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenObject_AttackedCharacterInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenObject_CharacterAIParameters.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_FriendAIParameters.hpp>

namespace WSDK
{
    // Super Size: 0x38
    // Size: 0x90 (unaligned: 0x90, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenObject_FriendAIParameters : public WSDK::UShinsenObject_CharacterAIParameters
    {
    public:
        // Properties.
        FShinsenTableRow_FriendAIParameters FriendAIParameter{}; // 0x38
        FShinsenObject_AttackedCharacterInfo AttackedCharacter{}; // 0x80
        uint8 padding_1[0x4]{}; // 0x8C

        // Functions.
    };


}
