#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSkillNotAvaliableReason.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>

namespace WSDK
{
    class APawn;
    class UInvalidationBox;
    class UWBP_FieldButton2_C;
    class UWBP_FieldButton4_C;
    class UWBP_FieldButtonDetailLabel_C;
    class UWBP_FieldButtonDpad_C;
    class UWBP_FieldSkillAlert_C;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x341, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldButton_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UInvalidationBox* InvalidationBox_Left{}; // 0x300
        UInvalidationBox* InvalidationBox_Right{}; // 0x308
        UWBP_FieldButton2_C* WBP_FieldButton2{}; // 0x310
        UWBP_FieldButton4_C* WBP_FieldButton4{}; // 0x318
        UWBP_FieldButtonDetailLabel_C* WBP_FieldButtonDetailLabelJob{}; // 0x320
        UWBP_FieldButtonDetailLabel_C* WBP_FieldButtonDetailLabelSkill{}; // 0x328
        UWBP_FieldButtonDpad_C* WBP_FieldButtonDpad{}; // 0x330
        UWBP_FieldSkillAlert_C* WBP_FieldSkillAlert{}; // 0x338
        ECharacterSkillNotAvaliableReason SoundType{}; // 0x340

        // Functions.
        void GetCharacter(APawn*& OutCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCharacter, APawn*, 0x0)
        }
        void SetWidgetFieldButtonDefault()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonDefault", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonBattle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonBattle", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldButtonItemSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:UpdateWidgetFieldButtonItemSelect", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonButtonShift()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonButtonShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarm()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonFarm", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarmShift()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonFarmShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonSkillAlert(ECharacterSkillNotAvaliableReason InType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:SetWidgetFieldButtonSkillAlert", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, ECharacterSkillNotAvaliableReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldButton(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButton.WBP_FieldButton_C:ExecuteUbergraph_WBP_FieldButton", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
