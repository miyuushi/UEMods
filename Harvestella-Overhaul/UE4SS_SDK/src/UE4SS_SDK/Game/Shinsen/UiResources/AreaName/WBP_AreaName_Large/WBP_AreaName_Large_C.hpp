#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;
    class UTextureRenderTarget2D;

    // Super Size: 0x2F8
    // Size: 0x330 (unaligned: 0x32C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaName_Large_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_Disp{}; // 0x2F8
        UImage* Image_Guide{}; // 0x300
        UImage* Image_ShadowBlur{}; // 0x308
        UTextBlock* TextBlock_Name{}; // 0x310
        UTextureRenderTarget2D* RT_Text{}; // 0x318
        UTextureRenderTarget2D* RT_Blur{}; // 0x320
        float RenderScale{}; // 0x328

        // Functions.
        void FuncSetup(FString& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Large.WBP_AreaName_Large_C:Func Setup", 16)
            UE_COPY_PROPERTY_CUSTOM(Text, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetTextScale(float TextPoint, float AdjustScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Large.WBP_AreaName_Large_C:GetTextScale", 16)
            UE_COPY_PROPERTY_CUSTOM(TextPoint, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustScale, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
    };


}
