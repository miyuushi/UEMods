#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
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
    // Size: 0x340 (unaligned: 0x33C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGaugeTalkMessage_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UImage* Image_Frame{}; // 0x308
        UTextBlock* TextBlock_Message{}; // 0x310
        UTextBlock* TextBlock_Name{}; // 0x318
        FTimerHandle TimerHandle{}; // 0x320
        FVector2D FrameSize{}; // 0x328
        FVector2D NamePosition{}; // 0x330
        float ExtendSize{}; // 0x338

        // Functions.
        void OnHideMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeTalkMessage.WBP_FieldGaugeTalkMessage_C:OnHideMessage", 0)
            UE_CALL_FUNCTION()
        }
        void OnVisibleMessage(FString& InName, FString& InText, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeTalkMessage.WBP_FieldGaugeTalkMessage_C:OnVisibleMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGaugeTalkMessage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeTalkMessage.WBP_FieldGaugeTalkMessage_C:ExecuteUbergraph_WBP_FieldGaugeTalkMessage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
