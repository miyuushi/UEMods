#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;
    class UTextureRenderTarget2D;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoStoryStart_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* FullAnimation{}; // 0x300
        UTextBlock* TextBlock_Text{}; // 0x308
        FString QuestID{}; // 0x310
        float RenderScale{}; // 0x320
        uint8 padding_1[0x4]{}; // 0x324
        UTextureRenderTarget2D* RT_Text{}; // 0x328
        UTextureRenderTarget2D* RT_Blur{}; // 0x330
        float AnimationPauseTime{}; // 0x338
        bool IsAnimationPaused{}; // 0x33C
        uint8 padding_2[0x3]{}; // 0x33D
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x340

        // Functions.
        void UpdateAnimation(UWidgetAnimation* InAnimation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:Update Animation", 8)
            UE_COPY_PROPERTY_CUSTOM(InAnimation, UWidgetAnimation*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupRenderTarget(FString& RenderText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:Setup Render Target", 16)
            UE_COPY_PROPERTY_CUSTOM(RenderText, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        FVector2D GetTextScale(float TextPoint, float AdjustScale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:GetTextScale", 16)
            UE_COPY_PROPERTY_CUSTOM(TextPoint, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AdjustScale, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector2D, 0x8)
        }
        void WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:WidgetAnimationEvt_FullAnimation_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoStoryStart(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:ExecuteUbergraph_WBP_QuestInfoStoryStart", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoStoryStart.WBP_QuestInfoStoryStart_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
