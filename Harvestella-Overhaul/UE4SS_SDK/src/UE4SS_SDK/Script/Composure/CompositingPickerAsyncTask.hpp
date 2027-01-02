#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintAsyncActionBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCompositingPickerAsyncTask;
    class UTexture;
    class UTextureRenderTarget2D;

    // Super Size: 0x30
    // Size: 0x80 (unaligned: 0x80, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingPickerAsyncTask : public WSDK::UBlueprintAsyncActionBase
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x30
        FMulticastScriptDelegate OnPick{}; // 0x38
        FMulticastScriptDelegate OnCancel{}; // 0x48
        FMulticastScriptDelegate OnAccept{}; // 0x58
        UTextureRenderTarget2D* PickerTarget{}; // 0x68
        UTexture* PickerDisplayImage{}; // 0x70
        uint8 padding_2[0x8]{}; // 0x78

        // Functions.
        static UCompositingPickerAsyncTask* OpenCompositingPicker(UTextureRenderTarget2D* PickerTarget, UTexture* DisplayImage, FText WindowTitle, bool bAverageColorOnDrag, bool bUseImplicitGamma)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingPickerAsyncTask:OpenCompositingPicker", 56)
            UE_SET_STATIC_SELF("/Script/Composure.Default__CompositingPickerAsyncTask")
            UE_COPY_PROPERTY_CUSTOM(PickerTarget, UTextureRenderTarget2D*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DisplayImage, UTexture*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(WindowTitle, FText, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bAverageColorOnDrag, bool, 0x28)
            UE_COPY_PROPERTY_CUSTOM(bUseImplicitGamma, bool, 0x29)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingPickerAsyncTask*, 0x30)
        }
    };


}
