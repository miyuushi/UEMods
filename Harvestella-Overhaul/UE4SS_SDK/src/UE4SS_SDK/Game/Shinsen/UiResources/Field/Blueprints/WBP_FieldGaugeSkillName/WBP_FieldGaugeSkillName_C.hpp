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
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x328 (unaligned: 0x328, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGaugeSkillName_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* In{}; // 0x300
        UCanvasPanel* CanvasPanel_Root{}; // 0x308
        UImage* Image_Frame{}; // 0x310
        UTextBlock* TextBlock_SkillName{}; // 0x318
        FTimerHandle TimerHandleHide{}; // 0x320

        // Functions.
        void OnVisibleSkillName(FString& InSkillName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:OnVisibleSkillName", 16)
            UE_COPY_PROPERTY_CUSTOM(InSkillName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnHideSkillName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:OnHideSkillName", 0)
            UE_CALL_FUNCTION()
        }
        void ForceHideSkillName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:ForceHideSkillName", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinished_InAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:OnFinished_InAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void OnFinished_OutAnimation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:OnFinished_OutAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGaugeSkillName(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugeSkillName.WBP_FieldGaugeSkillName_C:ExecuteUbergraph_WBP_FieldGaugeSkillName", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
