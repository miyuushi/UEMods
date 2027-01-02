#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/MobilePatchingUtils/MobileInstalledContent.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x48
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UMobilePendingContent : public WSDK::UMobileInstalledContent
    {
    public:
        // Properties.
        uint8 padding_1[0x40]{}; // 0x48

        // Functions.
        void StartInstall(FScriptDelegate OnSucceeded, FScriptDelegate OnFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:StartInstall", 32)
            UE_COPY_PROPERTY_CUSTOM(OnSucceeded, FScriptDelegate, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OnFailed, FScriptDelegate, 0x10)
            UE_CALL_FUNCTION()
        }
        float GetTotalDownloadedSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetTotalDownloadedSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetRequiredDiskSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetRequiredDiskSpace", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetInstallProgress()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetInstallProgress", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FText GetDownloadStatusText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetDownloadStatusText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        float GetDownloadSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetDownloadSpeed", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDownloadSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePendingContent:GetDownloadSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
