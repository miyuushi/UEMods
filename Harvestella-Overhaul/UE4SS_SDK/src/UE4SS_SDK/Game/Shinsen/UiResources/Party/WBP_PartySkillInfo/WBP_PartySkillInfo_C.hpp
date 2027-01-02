#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartySkillInfo_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_MaterialIcon{}; // 0x300
        UCanvasPanel* CanvasPanel_Root{}; // 0x308
        UTextBlock* TextBlock_Info{}; // 0x310
        UTextBlock* TextBlock_Name{}; // 0x318
        FString JobID{}; // 0x320
        int32 SkillType{}; // 0x330
        uint8 padding_1[0x4]{}; // 0x334
        FString SkillID{}; // 0x338

        // Functions.
        void SetupIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Setup Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Setup Info", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupRootVisibility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Setup Root Visibility", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam(FString& JobID, int32 SkillType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkillType, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        FString GetSkillJobBoardPanelID(FString& InJobID, int32 InSkillType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Get Skill Job Board Panel ID", 40)
            UE_COPY_PROPERTY_CUSTOM(InJobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSkillType, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        bool IsSkillTypeNumEnabled(FString& JobID, int32 SkillType, int32 SkillNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Is Skill Type Num Enabled", 25)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkillType, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(SkillNum, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        FString GetTxtSkillID(FString& JobID, int32 SkillType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Get Txt Skill ID", 40)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkillType, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x18)
        }
        void FuncSetup(FString& JobID, int32 SkillType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(JobID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SkillType, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartySkillInfo(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySkillInfo.WBP_PartySkillInfo_C:ExecuteUbergraph_WBP_PartySkillInfo", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
