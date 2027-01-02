#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UInvalidationBox;
    class UWBP_FieldGaugeEnemy_C;
    class UWBP_FieldGaugeFriend_C;
    class UWBP_FieldGaugeMessage_C;
    class UWBP_FieldGaugePlayer_C;
    class UWBP_FieldGaugeSkillName_C;
    class UWBP_FieldGaugeSystemWindow_C;
    class UWBP_FieldGaugeTalkMessage_C;

    // Super Size: 0x2F8
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGauge_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UInvalidationBox* InvalidationBox_LB{}; // 0x300
        UInvalidationBox* InvalidationBox_TC{}; // 0x308
        UWBP_FieldGaugeEnemy_C* WBP_FieldGaugeEnemy{}; // 0x310
        UWBP_FieldGaugeFriend_C* WBP_FieldGaugeFriend1{}; // 0x318
        UWBP_FieldGaugeFriend_C* WBP_FieldGaugeFriend2{}; // 0x320
        UWBP_FieldGaugeMessage_C* WBP_FieldGaugeMessage{}; // 0x328
        UWBP_FieldGaugePlayer_C* WBP_FieldGaugePlayer{}; // 0x330
        UWBP_FieldGaugeSkillName_C* WBP_FieldGaugeSkillName{}; // 0x338
        UWBP_FieldGaugeSystemWindow_C* WBP_FieldGaugeSystemWindow{}; // 0x340
        UWBP_FieldGaugeTalkMessage_C* WBP_FieldGaugeTalkMessage{}; // 0x348

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeSkillName(FString& InSkillName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldGaugeSkillName", 16)
            UE_COPY_PROPERTY_CUSTOM(InSkillName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonBattle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldButtonBattle", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonButtonShift()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldButtonButtonShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldGaugeMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldGaugeMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:HideWidgetFieldGaugeMessage", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldSystemWindow(FString& InText, FLinearColor& InTextColor, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldSystemWindow", 36)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTextColor, FLinearColor, 0x10)
        }
        void HideWidgetFieldSystemWindow()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:HideWidgetFieldSystemWindow", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldTalkMessage(FString& InName, FString& InText, float InTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:SetWidgetFieldTalkMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldTalkMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:HideWidgetFieldTalkMessage", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGauge(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGauge.WBP_FieldGauge_C:ExecuteUbergraph_WBP_FieldGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
