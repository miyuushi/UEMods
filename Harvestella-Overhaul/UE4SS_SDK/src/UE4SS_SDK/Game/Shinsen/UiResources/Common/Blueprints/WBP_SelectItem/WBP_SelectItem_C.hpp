#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ScriptMessage.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UWBP_SelectItemHovered_C;
    class UWBP_SelectItemPresed_C;
    class UWidgetSwitcher;

    // Super Size: 0x260
    // Size: 0x298 (unaligned: 0x295, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SelectItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UCanvasPanel* CanvasPanel_RubyText{}; // 0x268
        UImage* Image_Normal{}; // 0x270
        UWBP_SelectItemHovered_C* WBP_SelectItemHovered{}; // 0x278
        UWBP_SelectItemPresed_C* WBP_SelectItemPresed{}; // 0x280
        UWidgetSwitcher* WidgetSwitcher_0{}; // 0x288
        int32 ID{}; // 0x290
        bool HasFocusPrev{}; // 0x294

        // Functions.
        void UpdateState(int32 SelectyIndex, bool isSetup)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectItem.WBP_SelectItem_C:UpdateState", 5)
            UE_COPY_PROPERTY_CUSTOM(SelectyIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isSetup, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMessage(FScriptMessage ScrMes, float& SizeH)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectItem.WBP_SelectItem_C:SetMessage", 76)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ScrMes.MainArray, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FString>, ScrMes.RubyArray, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FScriptTag>, ScrMes.TagArray, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, ScrMes.FontStyle, 0x0, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FScriptMessageSizePerLine, ScrMes.SizePerLine, 0x0, 0x34)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SizeH, float, 0x48)
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectItem.WBP_SelectItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void FixedSelect(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectItem.WBP_SelectItem_C:FixedSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SelectItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SelectItem.WBP_SelectItem_C:ExecuteUbergraph_WBP_SelectItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
