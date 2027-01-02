#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x310 (unaligned: 0x310, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_JobListInfoPassive_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_PassiveIcon{}; // 0x300
        UTextBlock* TextBlock_PassiveName{}; // 0x308

        // Functions.
        void GetJobType(FString& JobID, ECharacterJobType& JobType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:GetJobType", 17)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(JobType, ECharacterJobType, 0x10)
        }
        void GetPanelID(FString& JobID, int32 Index, FString& PanelID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:GetPanelID", 40)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PanelID, FString, 0x18)
        }
        FString GetPassiveID(FString& JobID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:GetPassiveID", 40)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        void FuncSetup(FString& JobID, int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:FuncSetup", 20)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_341D4BC24F58AD80258C06B98DCCB2C3(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:OnLoaded_341D4BC24F58AD80258C06B98DCCB2C3", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_JobListInfoPassive(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Job/Blueprints/WBP_JobListInfoPassive.WBP_JobListInfoPassive_C:ExecuteUbergraph_WBP_JobListInfoPassive", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
