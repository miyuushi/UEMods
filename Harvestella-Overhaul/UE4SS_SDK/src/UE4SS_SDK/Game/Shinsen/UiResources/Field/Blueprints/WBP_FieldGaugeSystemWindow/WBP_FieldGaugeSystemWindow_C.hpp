#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x320 (unaligned: 0x320, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGaugeSystemWindow_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* Image_Frame{}; // 0x308
        UTextBlock* TextBlock_Message{}; // 0x310
        FTimerHandle TimerHandle{}; // 0x318

        // Functions.
        void OnHideMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSystemWindow.WBP_FieldGaugeSystemWindow_C:OnHideMessage", 0)
            UE_CALL_FUNCTION()
        }
        void OnVisibleMessage(FString& InText, FLinearColor InTextColor, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSystemWindow.WBP_FieldGaugeSystemWindow_C:OnVisibleMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InTextColor.R, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InTextColor.G, 0x10, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InTextColor.B, 0x10, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InTextColor.A, 0x10, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGaugeSystemWindow(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSystemWindow.WBP_FieldGaugeSystemWindow_C:ExecuteUbergraph_WBP_FieldGaugeSystemWindow", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
