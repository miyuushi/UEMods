#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSkillNotAvaliableReason.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Widget : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void UpdateWidgetFieldQuestGuidePriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:UpdateWidgetFieldQuestGuidePriority", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldQuestGuidePopup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:UpdateWidgetFieldQuestGuidePopup", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateWidgetFieldButtonItemSelect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:UpdateWidgetFieldButtonItemSelect", 0)
            UE_CALL_FUNCTION()
        }
        void StopMovie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:StopMovie", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldTalkMessage(FString& InName, FString& InText, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldTalkMessage", 36)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldSystemWindow(FString& InText, FLinearColor& InTextColor, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldSystemWindow", 36)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InTextColor, FLinearColor, 0x10)
        }
        void SetWidgetFieldQuestGuideTutorial(bool bBusy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldQuestGuideTutorial", 1)
            UE_COPY_PROPERTY_CUSTOM(bBusy, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeSkillName(FString& InSkillName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldGaugeSkillName", 16)
            UE_COPY_PROPERTY_CUSTOM(InSkillName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldGaugeMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldGaugeMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldClockMessage(FString& InText, bool bInBgBlack, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldClockMessage", 24)
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInBgBlack, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonSkillAlert(ECharacterSkillNotAvaliableReason InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonSkillAlert", 1)
            UE_COPY_PROPERTY_CUSTOM(InType, ECharacterSkillNotAvaliableReason, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarmShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonFarmShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonFarm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonFarm", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonDefault()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonDefault", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonButtonShift()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonButtonShift", 0)
            UE_CALL_FUNCTION()
        }
        void SetWidgetFieldButtonBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetWidgetFieldButtonBattle", 0)
            UE_CALL_FUNCTION()
        }
        void SetDebugLayoutGuideMode(int32 Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SetDebugLayoutGuideMode", 4)
            UE_COPY_PROPERTY_CUSTOM(Mode, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionResultMessage(FText& Message)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SendFieldActionResultMessage", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Message, FText, 0x0)
        }
        void SendFieldActionItemResult(FName InItemID, int32 InItemNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SendFieldActionItemResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void SendFieldActionAccessoryResult(FName InAccessoryID, int32 InItemNum)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:SendFieldActionAccessoryResult", 12)
            UE_COPY_PROPERTY_CUSTOM(InAccessoryID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InItemNum, int32, 0x8)
            UE_CALL_FUNCTION()
        }
        void PlayMovie(FString& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:PlayMovie", 16)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlayLoadingMovie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:PlayLoadingMovie", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldTalkMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:HideWidgetFieldTalkMessage", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldSystemWindow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:HideWidgetFieldSystemWindow", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldGaugeMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:HideWidgetFieldGaugeMessage", 0)
            UE_CALL_FUNCTION()
        }
        void HideWidgetFieldClockMessage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:HideWidgetFieldClockMessage", 0)
            UE_CALL_FUNCTION()
        }
        int32 GetDebugLayoutGuideMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:GetDebugLayoutGuideMode", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetCurrentMiniMapAreaID(FVector Location)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:GetCurrentMiniMapAreaID", 16)
            UE_COPY_VECTOR(Location, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        void DisplayWidgetFieldQuestGuide(bool bInDisplay)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:DisplayWidgetFieldQuestGuide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInDisplay, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DisplayWidgetAreaName(FString& InStr1, FString& InStr2, bool InIsSmall)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:DisplayWidgetAreaName", 33)
            UE_COPY_PROPERTY_CUSTOM(InStr1, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStr2, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InIsSmall, bool, 0x20)
            UE_CALL_FUNCTION()
        }
        void DispFieldActionResultMessageBackpackFull()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:DispFieldActionResultMessageBackpackFull", 0)
            UE_CALL_FUNCTION()
        }
        void ClearWidgetAreaName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Widget:ClearWidgetAreaName", 0)
            UE_CALL_FUNCTION()
        }
    };


}
