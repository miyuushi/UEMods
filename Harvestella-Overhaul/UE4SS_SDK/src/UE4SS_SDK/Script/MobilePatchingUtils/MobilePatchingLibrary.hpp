#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UMobileInstalledContent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UMobilePatchingLibrary : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void RequestContent(FString& RemoteManifestURL, FString& CloudURL, FString& InstallDirectory, FScriptDelegate OnSucceeded, FScriptDelegate OnFailed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePatchingLibrary:RequestContent", 80)
            UE_SET_STATIC_SELF("/Script/MobilePatchingUtils.Default__MobilePatchingLibrary")
            UE_COPY_PROPERTY_CUSTOM(RemoteManifestURL, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CloudURL, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InstallDirectory, FString, 0x20)
            UE_COPY_PROPERTY_CUSTOM(OnSucceeded, FScriptDelegate, 0x30)
            UE_COPY_PROPERTY_CUSTOM(OnFailed, FScriptDelegate, 0x40)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool HasActiveWiFiConnection()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePatchingLibrary:HasActiveWiFiConnection", 1)
            UE_SET_STATIC_SELF("/Script/MobilePatchingUtils.Default__MobilePatchingLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static TArray<FString> GetSupportedPlatformNames()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePatchingLibrary:GetSupportedPlatformNames", 16)
            UE_SET_STATIC_SELF("/Script/MobilePatchingUtils.Default__MobilePatchingLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x0)
        }
        static UMobileInstalledContent* GetInstalledContent(FString& InstallDirectory)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePatchingLibrary:GetInstalledContent", 24)
            UE_SET_STATIC_SELF("/Script/MobilePatchingUtils.Default__MobilePatchingLibrary")
            UE_COPY_PROPERTY_CUSTOM(InstallDirectory, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMobileInstalledContent*, 0x10)
        }
        static FString GetActiveDeviceProfileName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobilePatchingLibrary:GetActiveDeviceProfileName", 16)
            UE_SET_STATIC_SELF("/Script/MobilePatchingUtils.Default__MobilePatchingLibrary")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
