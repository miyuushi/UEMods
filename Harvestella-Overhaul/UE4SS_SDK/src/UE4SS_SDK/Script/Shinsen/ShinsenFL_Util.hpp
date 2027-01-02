#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/LwSys/LwSysFL_Util.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAppWindowType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EForceFeedbackType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFpsLimit.hpp>
#include <UE4SS_SDK/Script/Shinsen/EKeySettings.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELanguage.hpp>
#include <UE4SS_SDK/Script/Shinsen/EResolution.hpp>
#include <UE4SS_SDK/Script/Shinsen/KeyConfigration.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenGameWork.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AScheduler;
    class AShinsenCharacter;
    class AShinsenFarm;
    class UFont;
    class UShinsenMapComponent;
    class UShinsenMdManager;
    class UShinsenScheduleComponent;
    class UShinsenScriptDecoder;
    class UShinsenTimeComponent;
    class UShinsenWeatherComponent;
    class UUserWidget;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_Util : public WSDK::ULwSysFL_Util
    {
    public:
        // Properties.

        // Functions.
        static void UpdateAllKeyImage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:UpdateAllKeyImage", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static FString TranslateTagText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:TranslateTagText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void StopForceFeedback()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:StopForceFeedback", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static TArray<FString> SplitPicTagText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SplitPicTagText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static TArray<FString> SplitLineText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SplitLineText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static TArray<FString> SplitFriendPassiveText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SplitFriendPassiveText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FString>, 0x10)
        }
        static void SetWindowType(EAppWindowType InType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetWindowType", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InType, EAppWindowType, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetWindowResolution(EResolution Resolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetWindowResolution", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Resolution, EResolution, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetVsyncEnable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetVsyncEnable", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTrial(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetTrial", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSlateGlobalInvalidationEnable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetSlateGlobalInvalidationEnable", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetShowFlag(FString& InShowName, bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetShowFlag", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InShowName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetScheduler(AScheduler* InScheduler)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetScheduler", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InScheduler, AScheduler*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static void SetSalesRegionAsia(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetSalesRegionAsia", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetFpsLimit(EFpsLimit Limit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetFpsLimit", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Limit, EFpsLimit, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetFlagVar(FString& InId, int32 InLength, int32 InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetFlagVar", 25)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLength, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InValue, int32, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static bool SetFlag(FString& InId, bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetFlag", 18)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        static bool SetFarm(AShinsenFarm* InFarm)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:SetFarm", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InFarm, AShinsenFarm*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static FString ReplaceUnsupportedCharacter(UFont* Font, FString& SourceStr, FString& ReplaceStr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ReplaceUnsupportedCharacter", 56)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Font, UFont*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SourceStr, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(ReplaceStr, FString, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x28)
        }
        static void ReloadMD()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ReloadMD", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void PrintDebugLog(FString& Log)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:PrintDebugLog", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Log, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayMovie(FString& Path)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:PlayMovie", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void PlayForceFeedback(EForceFeedbackType Type, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:PlayForceFeedback", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Type, EForceFeedbackType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static FString PartyIDToCharID(FString& InPartyID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:PartyIDToCharID", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InPartyID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString JobTypeToID(ECharacterJobType InJobType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:JobTypeToID", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InJobType, ECharacterJobType, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static ECharacterJobType JobIDToType(FString& InJobID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:JobIDToType", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InJobID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterJobType, 0x10)
        }
        static bool IsTrial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsTrial", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsSalesRegionAsia()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsSalesRegionAsia", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsRuckItem(FString& InItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsRuckItem", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsCurrentMapWorldMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsCurrentMapWorldMap", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsBuildShipping()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsBuildShipping", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsApplicationForeground()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsApplicationForeground", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsAllowSameKeySettings(EKeySettings Setting1, EKeySettings Setting2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:IsAllowSameKeySettings", 3)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Setting1, EKeySettings, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Setting2, EKeySettings, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x2)
        }
        static FString GetTxtSystem(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetTxtSystem", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static FString GetTxtItemName(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetTxtItemName", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static ELanguage GetSteamLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetSteamLanguage", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x0)
        }
        static bool GetShowFlag(FString& InShowName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetShowFlag", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InShowName, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static UShinsenWeatherComponent* GetShinsenWeather()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetShinsenWeather", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenWeatherComponent*, 0x0)
        }
        static UShinsenTimeComponent* GetShinsenTime()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetShinsenTime", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenTimeComponent*, 0x0)
        }
        static UShinsenScriptDecoder* GetShinsenScriptDecoder()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetShinsenScriptDecoder", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenScriptDecoder*, 0x0)
        }
        static UShinsenMapComponent* GetShinsenMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetShinsenMap", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenMapComponent*, 0x0)
        }
        static AScheduler* GetScheduler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetScheduler", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AScheduler*, 0x0)
        }
        static UUserWidget* GetPauseMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetPauseMenu", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UUserWidget*, 0x0)
        }
        static FString GetPauseId_Default()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetPauseId_Default", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetPauseId_DebugItemMenu()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetPauseId_DebugItemMenu", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static void GetNqItemId(FString& ItemId, bool& Find, FString& NqItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetNqItemId", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Find, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(NqItemID, FString, 0x18)
        }
        static UShinsenScheduleComponent* GetNpcScheduler()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetNpcScheduler", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenScheduleComponent*, 0x0)
        }
        static ELanguage GetNextLocalization(ELanguage Current, bool bNext)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetNextLocalization", 3)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Current, ELanguage, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bNext, bool, 0x1)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x2)
        }
        static UShinsenMdManager* GetMdManager()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetMdManager", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenMdManager*, 0x0)
        }
        static FString GetMainWorldStartMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetMainWorldStartMap", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FString GetLocalizationStringFromEnum(ELanguage Lang)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetLocalizationStringFromEnum", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Lang, ELanguage, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x8)
        }
        static ELanguage GetLocalizationEnumFromString(FString& String)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetLocalizationEnumFromString", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(String, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x10)
        }
        static TArray<FVector> GetLiveStockAnimalSpawnPoints()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetLiveStockAnimalSpawnPoints", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x0)
        }
        static ELanguage GetKeyboardLanguage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetKeyboardLanguage", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ELanguage, 0x0)
        }
        static void GetHqItemId(FString& ItemId, bool& Find, FString& HqItemID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetHqItemId", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Find, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(HqItemID, FString, 0x18)
        }
        static void GetGameWork(FShinsenGameWork& OutGameWork)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetGameWork", 2720)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutGameWork, FShinsenGameWork, 0x0)
        }
        static int32 GetFlagVar(FString& InId, int32 InLength)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetFlagVar", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InLength, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        static bool GetFlag(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetFlag", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static AShinsenFarm* GetFarm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetFarm", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenFarm*, 0x0)
        }
        static AShinsenCharacter* GetCurrentPlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetCurrentPlayer", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        static FString GetCurrentMapID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetCurrentMapID", 16)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        static FName GetCurrentMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetCurrentMap", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        static int32 GetCollisionDefenseId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetCollisionDefenseId", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static int32 GetCollisionAttackId()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:GetCollisionAttackId", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void EnableRendering(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:EnableRendering", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void CreateTitleMenuWidget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CreateTitleMenuWidget", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static FString ConvertPathText(FString& InText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ConvertPathText", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InText, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static void ClearAllAchivementFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ClearAllAchivementFlag", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ClearAllAchievements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ClearAllAchievements", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementStory()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementStory", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementFishing", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementFarm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementFarm", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementEtc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementEtc", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementCraft()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementCraft", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementBattle", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void CheckAchievementAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CheckAchievementAll", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static FString CharIDToPartyID(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CharIDToPartyID", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        static bool CallStore()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:CallStore", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static void ApplyKeySettings(TArray<FKeyConfigration>& KeyConfigration, bool bToggleDecideButton)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ApplyKeySettings", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bToggleDecideButton, bool, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(KeyConfigration, TArray<FKeyConfigration>, 0x0)
        }
        static void ApplyAchievement(int32 AchievementNo)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Util:ApplyAchievement", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Util")
            UE_COPY_PROPERTY_CUSTOM(AchievementNo, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
