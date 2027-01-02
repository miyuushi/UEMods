#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetJobTreeItem.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWidgetAnimation;

    // Super Size: 0x328
    // Size: 0x3D8 (unaligned: 0x3D1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobBoardLine_C : public WSDK::UShinsenWidgetJobTreeItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x328
        UWidgetAnimation* StartActivate{}; // 0x330
        UCanvasPanel* CanvasPanel_Clipping{}; // 0x338
        UImage* Image_Line{}; // 0x340
        UImage* Image_Line_0{}; // 0x348
        UImage* Image_Line_1{}; // 0x350
        UImage* Image_Line_Decoration{}; // 0x358
        UImage* Image_Line_Decoration_1{}; // 0x360
        UImage* Image_LineBase{}; // 0x368
        UImage* Image_LineBase_0{}; // 0x370
        UImage* Image_LineBase_1{}; // 0x378
        UImage* Image_LineBase_Decoration{}; // 0x380
        UImage* Image_LineBase_Decoration_1{}; // 0x388
        FString PrevId{}; // 0x390
        FString NextId{}; // 0x3A0
        FMulticastScriptDelegate EndOpenAnim{}; // 0x3B0
        float Scale{}; // 0x3C0
        float ClippingRate{}; // 0x3C4
        int32 DecorationNum{}; // 0x3C8
        float SizeBase{}; // 0x3CC
        bool bPlayingAnim{}; // 0x3D0

        // Functions.
        void SetClippingSize(float Size)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:SetClippingSize", 4)
            UE_COPY_PROPERTY_CUSTOM(Size, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetScale(float Scale)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:SetScale", 4)
            UE_COPY_PROPERTY_CUSTOM(Scale, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Activate(bool bActivate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:Activate", 1)
            UE_COPY_PROPERTY_CUSTOM(bActivate, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayStartOpen()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:PlayStartOpen", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_StartActivate_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:WidgetAnimationEvt_StartActivate_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobBoardLine(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:ExecuteUbergraph_WBP_JobBoardLine", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndOpenAnim__DelegateSignature(FString& NextPanelId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobBoardLine.WBP_JobBoardLine_C:EndOpenAnim__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(NextPanelId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
