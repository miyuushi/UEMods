#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdItem.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x3E0 (unaligned: 0x3E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_BreakTimeItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UWidgetAnimation* AnimationDecide{}; // 0x268
        UWidgetAnimation* AnimationCursor{}; // 0x270
        UBorder* Border_Mask{}; // 0x278
        UImage* Image_Icon{}; // 0x280
        UImage* Image_Icon_BG{}; // 0x288
        UTextBlock* TextBlock_Num{}; // 0x290
        FItem Item{}; // 0x298
        FMdItem tempMdItem{}; // 0x2B0

        // Functions.
        void OnLoaded_BB38547F449EF88E2E795AA97CEC18EB(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:OnLoaded_BB38547F449EF88E2E795AA97CEC18EB", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnListItemObjectSet(UObject* ListItemObject)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:OnListItemObjectSet", 8)
            UE_COPY_PROPERTY_CUSTOM(ListItemObject, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemSelectionChanged(bool bIsSelected)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:BP_OnItemSelectionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsSelected, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void BP_OnItemExpansionChanged(bool bIsExpanded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:BP_OnItemExpansionChanged", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsExpanded, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetNormalColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:SetNormalColor", 0)
            UE_CALL_FUNCTION()
        }
        void SetGrayColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:SetGrayColor", 0)
            UE_CALL_FUNCTION()
        }
        void SetRedColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:SetRedColor", 0)
            UE_CALL_FUNCTION()
        }
        void BP_OnEntryReleased()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:BP_OnEntryReleased", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_BreakTimeItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/BreakTime/WBP_BreakTimeItem.WBP_BreakTimeItem_C:ExecuteUbergraph_WBP_BreakTimeItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
