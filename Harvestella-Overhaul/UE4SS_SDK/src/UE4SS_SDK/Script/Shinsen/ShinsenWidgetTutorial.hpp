#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/TutorialData.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x408 (unaligned: 0x408, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetTutorial : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        TMap<FString, FTutorialData> ExecChallenges{}; // 0x2F8
        TMap<FString, FTutorialData> NewChallenges{}; // 0x348
        uint8 padding_1[0x70]{}; // 0x398

        // Functions.
        void UpdateTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:UpdateTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:StartTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SkipTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:SkipTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlayerAndEnemyFreeze()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:SetPlayerAndEnemyFreeze", 0)
            UE_CALL_FUNCTION()
        }
        void SetPartyAndEnemyAIEnable(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:SetPartyAndEnemyAIEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCompleteTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:SetCompleteTutorial", 0)
            UE_CALL_FUNCTION()
        }
        void OnDeviceChanged(FKey Key)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:OnDeviceChanged", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsTutorialExec(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:IsTutorialExec", 17)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void DispTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:DispTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void DispGuideText(FString& TxtTutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:DispGuideText", 16)
            UE_COPY_PROPERTY_CUSTOM(TxtTutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CompleteTutorial(FString& TutorialID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:CompleteTutorial", 16)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearTutorial()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetTutorial:ClearTutorial", 0)
            UE_CALL_FUNCTION()
        }
    };


}
