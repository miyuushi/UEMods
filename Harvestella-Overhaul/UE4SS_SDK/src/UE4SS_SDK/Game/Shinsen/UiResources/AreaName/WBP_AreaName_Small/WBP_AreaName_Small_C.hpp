#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UTextureRenderTarget2D;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x33E, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaName_Small_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Pan{}; // 0x300
        UImage* Image_Guide{}; // 0x308
        UTextBlock* TextBlock_Text1{}; // 0x310
        UTextBlock* TextBlock_Text2{}; // 0x318
        float RenderScale{}; // 0x320
        uint8 padding_1[0x4]{}; // 0x324
        UTextureRenderTarget2D* RT_Text{}; // 0x328
        UTextureRenderTarget2D* RT_Blur{}; // 0x330
        float AnimationPauseTime{}; // 0x338
        bool IsAnimationPaused{}; // 0x33C
        bool IsAnimationFinished{}; // 0x33D

        // Functions.
        void FuncSetup(FString& Text1, FString& Text2)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:Func Setup", 32)
            UE_COPY_PROPERTY_CUSTOM(Text1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text2, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        FVector2D GetTextScale(float TextPoint, float AdjustScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:GetTextScale", 16)
            UE_COPY_PROPERTY_CUSTOM(TextPoint, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustScale, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        void WidgetAnimationEvt_Animation_Pan_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:WidgetAnimationEvt_Animation_Pan_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Pan_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:WidgetAnimationEvt_Animation_Pan_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_AreaName_Small(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/AreaName/WBP_AreaName_Small.WBP_AreaName_Small_C:ExecuteUbergraph_WBP_AreaName_Small", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
