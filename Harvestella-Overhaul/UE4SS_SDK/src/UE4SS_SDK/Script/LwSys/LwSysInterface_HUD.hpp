#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ILwSysInterface_HUD : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void DebugRestoreWidget(UUserWidget* InIgnoreWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_HUD:DebugRestoreWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(InIgnoreWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugPutRT(FString& InStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_HUD:DebugPutRT", 16)
            UE_COPY_PROPERTY_CUSTOM(InStr, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugPutRB(FString& InStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_HUD:DebugPutRB", 16)
            UE_COPY_PROPERTY_CUSTOM(InStr, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugInvisibleWidget(UUserWidget* InIgnoreWidget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysInterface_HUD:DebugInvisibleWidget", 8)
            UE_COPY_PROPERTY_CUSTOM(InIgnoreWidget, UUserWidget*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
