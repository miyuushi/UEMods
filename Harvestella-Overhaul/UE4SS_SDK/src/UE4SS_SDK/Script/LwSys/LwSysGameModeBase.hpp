#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/GameModeBase.hpp>

namespace WSDK
{
    // Super Size: 0x2C0
    // Size: 0x2E0 (unaligned: 0x2E0, alignment: 0x8)
    class RC_UE4SS_SDK_API ALwSysGameModeBase : public WSDK::AGameModeBase
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x2C0

        // Functions.
        void LwSys_DumpPlayerControllerSortKey()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysGameModeBase:LwSys_DumpPlayerControllerSortKey", 0)
            UE_CALL_FUNCTION()
        }
        void LwSys_DumpPlayerController()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysGameModeBase:LwSys_DumpPlayerController", 0)
            UE_CALL_FUNCTION()
        }
    };


}
