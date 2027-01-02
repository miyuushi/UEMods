#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x300 (unaligned: 0x300, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobListInfoSkill_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UTextBlock* TextBlock_SkillName{}; // 0x2F8

        // Functions.
        void GetJobType(FString& JobID, ECharacterJobType& JobType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoSkill.WBP_JobListInfoSkill_C:GetJobType", 17)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobType, ECharacterJobType, 0x10)
        }
        void GetPanelID(FString& JobID, int32 Index, FString& PanelID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoSkill.WBP_JobListInfoSkill_C:GetPanelID", 40)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PanelID, FString, 0x18)
        }
        FString GetSkillID(FString& JobID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoSkill.WBP_JobListInfoSkill_C:GetSkillID", 40)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        void FuncSetup(FString& JobID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoSkill.WBP_JobListInfoSkill_C:FuncSetup", 20)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
