#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/AppleImageUtils/AppleImageUtilsImageConversionResult.hpp>
#include <UE4SS_SDK/Script/AppleImageUtils/ETextureRotationDirection.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UAppleImageUtilsBaseAsyncTaskBlueprintProxy;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x88 (unaligned: 0x88, alignment: 0x8)
    class RC_UE4SS_SDK_API UAppleImageUtilsBaseAsyncTaskBlueprintProxy : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x28
        FMulticastScriptDelegate OnSuccess{}; // 0x30
        FMulticastScriptDelegate OnFailure{}; // 0x40
        uint8 padding_2[0x10]{}; // 0x50
        FAppleImageUtilsImageConversionResult ConversionResult{}; // 0x60
        uint8 padding_3[0x8]{}; // 0x80

        // Functions.
        static UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToTIFF(UTexture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AppleImageUtils.AppleImageUtilsBaseAsyncTaskBlueprintProxy:CreateProxyObjectForConvertToTIFF", 32)
            UE_SET_STATIC_SELF("/Script/AppleImageUtils.Default__AppleImageUtilsBaseAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(SourceImage, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWantColor, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseGpu, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Rotate, ETextureRotationDirection, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAppleImageUtilsBaseAsyncTaskBlueprintProxy*, 0x18)
        }
        static UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToPNG(UTexture* SourceImage, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AppleImageUtils.AppleImageUtilsBaseAsyncTaskBlueprintProxy:CreateProxyObjectForConvertToPNG", 32)
            UE_SET_STATIC_SELF("/Script/AppleImageUtils.Default__AppleImageUtilsBaseAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(SourceImage, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bWantColor, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bUseGpu, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Rotate, ETextureRotationDirection, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAppleImageUtilsBaseAsyncTaskBlueprintProxy*, 0x18)
        }
        static UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToJPEG(UTexture* SourceImage, int32 Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AppleImageUtils.AppleImageUtilsBaseAsyncTaskBlueprintProxy:CreateProxyObjectForConvertToJPEG", 32)
            UE_SET_STATIC_SELF("/Script/AppleImageUtils.Default__AppleImageUtilsBaseAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(SourceImage, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quality, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWantColor, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bUseGpu, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rotate, ETextureRotationDirection, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAppleImageUtilsBaseAsyncTaskBlueprintProxy*, 0x18)
        }
        static UAppleImageUtilsBaseAsyncTaskBlueprintProxy* CreateProxyObjectForConvertToHEIF(UTexture* SourceImage, int32 Quality, bool bWantColor, bool bUseGpu, float Scale, ETextureRotationDirection Rotate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/AppleImageUtils.AppleImageUtilsBaseAsyncTaskBlueprintProxy:CreateProxyObjectForConvertToHEIF", 32)
            UE_SET_STATIC_SELF("/Script/AppleImageUtils.Default__AppleImageUtilsBaseAsyncTaskBlueprintProxy")
            UE_COPY_PROPERTY_CUSTOM(SourceImage, UTexture*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Quality, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWantColor, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bUseGpu, bool, 0xD)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rotate, ETextureRotationDirection, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UAppleImageUtilsBaseAsyncTaskBlueprintProxy*, 0x18)
        }
    };


}
