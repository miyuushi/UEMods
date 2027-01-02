#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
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
    class RC_UE4SS_SDK_API UWBP_FieldGaugeMessage_C : public WSDK::UShinsenWidgetBase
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeMessage.WBP_FieldGaugeMessage_C:OnHideMessage", 0)
            UE_CALL_FUNCTION()
        }
        void OnVisibleMessage(FString& InText, bool InBgBlack, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeMessage.WBP_FieldGaugeMessage_C:OnVisibleMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGaugeMessage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeMessage.WBP_FieldGaugeMessage_C:ExecuteUbergraph_WBP_FieldGaugeMessage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
