#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SaveGame.hpp>
#include <UE4SS_SDK/Script/Shinsen/DebugWork.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionWork.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x188 (unaligned: 0x188, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenSaveGameSystem : public WSDK::USaveGame
    {
    public:
        // Properties.
        FDebugWork DebugWork{}; // 0x28
        FOptionWork OptionWork{}; // 0x140

        // Functions.
        void SetDefaultValue()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSaveGameSystem:SetDefaultValue", 0)
            UE_CALL_FUNCTION()
        }
    };


}
