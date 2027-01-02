#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/OptionItem.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetOptionItem.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UObject;
    class USlider;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x338 (unaligned: 0x332, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_OptionListItem_C : public WSDK::UShinsenWidgetOptionItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_Value{}; // 0x268
        UImage* Image_ArrowL{}; // 0x270
        UImage* Image_ArrowR{}; // 0x278
        UImage* Image_NoEditable{}; // 0x280
        UImage* Image_SliderBar{}; // 0x288
        USlider* Slider_Val{}; // 0x290
        UTextBlock* Text_Title{}; // 0x298
        UTextBlock* Text_Value{}; // 0x2A0
        int32 Value{}; // 0x2A8
        int32 InitialValue{}; // 0x2AC
        bool bIsFocused{}; // 0x2B0
        uint8 padding_1[0x7]{}; // 0x2B1
        UWidgetAnimation* PlayingAnimation{}; // 0x2B8
        FOptionItem Param{}; // 0x2C0
        UMaterialInstanceDynamic* SliderBgMaterial{}; // 0x328
        bool SoundValid{}; // 0x330
        bool bEditEnable{}; // 0x331

        // Functions.
        void CheckDisplayResolution()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:CheckDisplayResolution", 0)
            UE_CALL_FUNCTION()
        }
        void SetEditEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:SetEditEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsChanged(bool& bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:IsChanged", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bChanged, bool, 0x0)
        }
        void UpdateArrowVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:UpdateArrowVisibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetFocusItem(bool bFocus)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:SetFocusItem", 1)
            UE_COPY_PROPERTY_CUSTOM(bFocus, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ChangeValue(bool bIncrement, bool bRestore, int32& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C: Change Value", 8)
            UE_COPY_PROPERTY_CUSTOM(bIncrement, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bRestore, bool, 0x1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x4)
        }
        void BP_OnItemExpansionChanged(bool bIsExpanded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:BP_OnItemExpansionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemSelectionChanged(bool bIsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:BP_OnItemSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateItem()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:UpdateItem", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnEntryReleased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:BP_OnEntryReleased", 0)
            UE_CALL_FUNCTION()
        }
        void SetCurrentValue()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:SetCurrentValue", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_OptionListItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Option/WBP_OptionListItem.WBP_OptionListItem_C:ExecuteUbergraph_WBP_OptionListItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
