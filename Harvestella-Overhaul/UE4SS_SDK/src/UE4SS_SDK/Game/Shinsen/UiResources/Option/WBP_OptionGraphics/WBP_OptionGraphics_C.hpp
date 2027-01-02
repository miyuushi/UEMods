#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionItem.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetOption.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UScrollBox;
    class UTextBlock;
    class UWBP_ButtonAndTextItem_C;
    class UWBP_OptionListItem_C;
    class UWidgetAnimation;

    // Super Size: 0x368
    // Size: 0x468 (unaligned: 0x462, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_OptionGraphics_C : public WSDK::UShinsenWidgetOption
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x368
        UWidgetAnimation* AlertOut{}; // 0x370
        UWidgetAnimation* AlertIn{}; // 0x378
        UCanvasPanel* Canvas_AlertBase{}; // 0x380
        UCanvasPanel* Canvas_AlertFrame{}; // 0x388
        UCanvasPanel* FooterPanel{}; // 0x390
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x398
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x3A0
        UWBP_ButtonAndTextItem_C* FooterTextItem3{}; // 0x3A8
        UImage* Image{}; // 0x3B0
        UImage* Image_41{}; // 0x3B8
        UImage* Image_67{}; // 0x3C0
        UImage* Image_129{}; // 0x3C8
        UImage* Image_150{}; // 0x3D0
        UImage* Image_259{}; // 0x3D8
        UImage* Image_Cursor{}; // 0x3E0
        UImage* Image_HeaderBG{}; // 0x3E8
        UScrollBox* ScrollBox_Main{}; // 0x3F0
        UTextBlock* Text_Alert{}; // 0x3F8
        UTextBlock* Text_Guide{}; // 0x400
        UTextBlock* TextBlock_Title{}; // 0x408
        int32 SelectMenuTemp{}; // 0x410
        uint8 padding_1[0x4]{}; // 0x414
        TArray<FOptionItem> ItemParams{}; // 0x418
        int32 PreSelectMenu{}; // 0x428
        float CursorTargetOfsBase{}; // 0x42C
        float CursorTargetOfs{}; // 0x430
        int32 Value{}; // 0x434
        FMulticastScriptDelegate EndWidgetDispatcher{}; // 0x438
        int32 CurrentIndex{}; // 0x448
        int32 SelectMenu{}; // 0x44C
        TArray<UWBP_OptionListItem_C*> ListItems{}; // 0x450
        bool bIsChanged{}; // 0x460
        bool bIsAlertOpen{}; // 0x461

        // Functions.
        void IsItemChanged(bool& bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:IsItemChanged", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bChanged, bool, 0x0)
        }
        void UpdateFocusItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:UpdateFocusItem", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOnEndSaveSystem(bool bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:EventOnEndSaveSystem", 1)
            UE_COPY_PROPERTY_CUSTOM(bSuccess, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:ResetExit", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FinishWidget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:FinishWidget", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:CustomEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SetupMainGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:SetupMainGuide", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAlertGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:SetupAlertGuide", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWindowSizeEditEnable()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:UpdateWindowSizeEditEnable", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_OptionGraphics(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:ExecuteUbergraph_WBP_OptionGraphics", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EndWidgetDispatcher__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionGraphics.WBP_OptionGraphics_C:EndWidgetDispatcher__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
