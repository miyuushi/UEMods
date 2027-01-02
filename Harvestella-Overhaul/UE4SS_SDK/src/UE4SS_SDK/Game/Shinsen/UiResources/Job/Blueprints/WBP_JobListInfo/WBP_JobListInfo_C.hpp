#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UTextBlock;
    class UWBP_JobListInfoPassive_C;
    class UWBP_JobListInfoSkill_C;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobListInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        UTextBlock* TextBlock_JobInfo{}; // 0x2F8
        UTextBlock* TextBlock_JobName{}; // 0x300
        UWBP_JobListInfoPassive_C* WBP_JobPassive_0{}; // 0x308
        UWBP_JobListInfoPassive_C* WBP_JobPassive_1{}; // 0x310
        UWBP_JobListInfoPassive_C* WBP_JobPassive_2{}; // 0x318
        UWBP_JobListInfoPassive_C* WBP_JobPassive_3{}; // 0x320
        UWBP_JobListInfoSkill_C* WBP_JobSkill_0{}; // 0x328
        UWBP_JobListInfoSkill_C* WBP_JobSkill_1{}; // 0x330
        UWBP_JobListInfoSkill_C* WBP_JobSkill_2{}; // 0x338
        UWBP_JobListInfoSkill_C* WBP_JobSkill_3{}; // 0x340

        // Functions.
        void SetupPassive(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfo.WBP_JobListInfo_C:SetupPassive", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupSkill(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfo.WBP_JobListInfo_C:SetupSkill", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetJob(FString& JobID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfo.WBP_JobListInfo_C:SetJob", 16)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
