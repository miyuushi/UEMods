#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILwSysInterface_GameMode : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        bool SwitchPaused(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:SwitchPaused", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetPauseEnabled(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:SetPauseEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPaused(bool InFlag, FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:SetPaused", 24)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        bool IsPauseEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:IsPauseEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:IsPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        FString GetPauseId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_GameMode:GetPauseId", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
