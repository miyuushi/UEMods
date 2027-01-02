#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFlags.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameWork.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0xB00 (unaligned: 0xB00, alignment: 0x10)
    class RC_UE4SS_SDK_API UShinsenSaveGameGame : public WSDK::USaveGame
    {
    public:
        // Properties.
        FString PlayerName{}; // 0x28
        FShinsenFlags ShinsenFlagsWork{}; // 0x38
        uint8 padding_1[0x8]{}; // 0x58
        FShinsenGameWork GameWork{}; // 0x60

        // Functions.
        void SetDefaultValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGameGame:SetDefaultValue", 0)
            UE_CALL_FUNCTION()
        }
    };


}
