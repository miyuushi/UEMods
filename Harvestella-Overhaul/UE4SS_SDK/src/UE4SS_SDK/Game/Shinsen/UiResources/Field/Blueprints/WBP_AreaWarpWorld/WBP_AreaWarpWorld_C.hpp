#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdAreaWarp.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UWBP_AreaWarpWorldScrollBoxItem_C;
    class UWBP_ButtonAndTextItem_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x408 (unaligned: 0x403, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_AreaWarpWorld_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* ConfirmOut{}; // 0x300
        UWidgetAnimation* ConfirmIn{}; // 0x308
        UWidgetAnimation* ListOut{}; // 0x310
        UWidgetAnimation* ListIn{}; // 0x318
        UCanvasPanel* Canvas_ConfirmBG{}; // 0x320
        UCanvasPanel* CanvasPanel_Confirm{}; // 0x328
        UCanvasPanel* CanvasPanel_Cursor{}; // 0x330
        UCanvasPanel* CanvasPanel_List{}; // 0x338
        UCanvasPanel* CanvasPanel_Root{}; // 0x340
        UWBP_ButtonAndTextItem_C* ConfirmGuide1{}; // 0x348
        UWBP_ButtonAndTextItem_C* ConfirmGuide2{}; // 0x350
        UImage* Image_1{}; // 0x358
        UImage* Image_Bg{}; // 0x360
        UImage* Image_ListCursor{}; // 0x368
        UImage* Image_ListCursorArrow{}; // 0x370
        UWBP_ButtonAndTextItem_C* MainGuide1{}; // 0x378
        UWBP_ButtonAndTextItem_C* MainGuide2{}; // 0x380
        UScrollBox* ScrollBox_List{}; // 0x388
        UTextBlock* Text_Confirm{}; // 0x390
        TArray<UWBP_AreaWarpWorldScrollBoxItem_C*> ItemArray{}; // 0x398
        int32 SelectListItemIndex{}; // 0x3A8
        float ListCursorTargetOfs{}; // 0x3AC
        float ListCursorTargetOfsBase{}; // 0x3B0
        uint8 padding_1[0x4]{}; // 0x3B4
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x3B8
        int32 PreIndex{}; // 0x3C8
        uint8 padding_2[0x4]{}; // 0x3CC
        FString CurrentRegion{}; // 0x3D0
        FString PauseId{}; // 0x3E0
        TArray<FMdAreaWarp> AvailablePoints{}; // 0x3F0
        bool bFirstMove{}; // 0x400
        bool bIsConfirm{}; // 0x401
        bool bIsBusy{}; // 0x402

        // Functions.
        void SequenceEvent__ENTRYPOINTWBP_AreaWarpWorld_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:SequenceEvent__ENTRYPOINTWBP_AreaWarpWorld_0", 0)
            UE_CALL_FUNCTION()
        }
        void SetButtonTextVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:SetButtonTextVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void InitList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InitList", 0)
            UE_CALL_FUNCTION()
        }
        void GetItemName(FString& ID, FString& Retrun)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:GetItemName", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Retrun, FString, 0x10)
        }
        void SequenceEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:SequenceEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void PreConstruct(bool IsDesignTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:PreConstruct", 1)
            UE_COPY_PROPERTY_CUSTOM(IsDesignTime, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void InitGuide(bool bLanding, FText Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InitGuide", 32)
            UE_COPY_PROPERTY_CUSTOM(bLanding, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Text, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void FinishAnimMainOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:FinishAnimMainOut", 0)
            UE_CALL_FUNCTION()
        }
        void FinishAnimConfirmOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:FinishAnimConfirmOut", 0)
            UE_CALL_FUNCTION()
        }
        void FinishAnimConfirmIn()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:FinishAnimConfirmIn", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:CustomEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void DirectLandAirship()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:DirectLandAirship", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:CustomEvent", 0)
            UE_CALL_FUNCTION()
        }
        void InitGuideText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:InitGuideText", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_AreaWarpWorld(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:ExecuteUbergraph_WBP_AreaWarpWorld", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature(bool bExec, FString& WarpPointID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_AreaWarpWorld.WBP_AreaWarpWorld_C:EndWidgetDispatcher__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WarpPointID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
    };


}
