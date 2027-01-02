#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/UiResources/Party/EPartyUIMode/EPartyUIMode.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UShinsenWidgetBase;
    class UTexture2D;
    class UWBP_PartyAccSelect_C;
    class UWBP_PartyFriendInfo_C;
    class UWBP_PartyFriendSelect_C;
    class UWBP_PartyJobSelect_C;
    class UWBP_PartyPlayerInfo_C;
    class UWBP_PartySelect_C;
    class UWidgetSwitcher;

    // Super Size: 0x2F8
    // Size: 0x368 (unaligned: 0x368, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_Party_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Frame{}; // 0x300
        UWBP_PartyAccSelect_C* WBP_PartyAccSelect{}; // 0x308
        UWBP_PartyFriendInfo_C* WBP_PartyFriendInfo{}; // 0x310
        UWBP_PartyFriendSelect_C* WBP_PartyFriendSelect{}; // 0x318
        UWBP_PartyJobSelect_C* WBP_PartyJobSelect{}; // 0x320
        UWBP_PartyPlayerInfo_C* WBP_PartyPlayerInfo{}; // 0x328
        UWBP_PartySelect_C* WBP_PartySelect{}; // 0x330
        UWidgetSwitcher* WidgetSwitcher_Mode{}; // 0x338
        FMulticastScriptDelegate EventDispatcher_EndWidget{}; // 0x340
        bool bIsPauseMenu{}; // 0x350
        bool bCanExitPauseMenu{}; // 0x351
        bool bAbsExitPauseMenu{}; // 0x352
        TEnumAsByte<EPartyUIMode::Type> Mode{}; // 0x353
        TEnumAsByte<EPartyUIMode::Type> FriendInfoMode{}; // 0x354
        uint8 padding_1[0x3]{}; // 0x355
        TArray<FString> EmptyFriendIDArray{}; // 0x358

        // Functions.
        void CanSkipPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:CanSkipPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanChangeCategory(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:CanChangeCategory", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void CanExitPauseMenu(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:CanExitPauseMenu", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void SetWidgetInput(UShinsenWidgetBase* Widget, TEnumAsByte<EPartyUIMode::Type> Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Set Widget Input", 9)
            UE_COPY_PROPERTY_CUSTOM(Widget, UShinsenWidgetBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, TEnumAsByte<EPartyUIMode::Type>, 0x8)
            UE_CALL_FUNCTION()
        }
        void SwitchInput()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Switch Input", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchCanExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Switch Can Exit", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchMode(TEnumAsByte<EPartyUIMode::Type> Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Switch Mode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, TEnumAsByte<EPartyUIMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void InputPauseButton()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:InputPauseButton", 0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFooterItems()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:SetDefaultFooterItems", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterItems(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:SetFooterItems", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void SetFooterItemsDisable(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:SetFooterItemsDisable", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void EventBindFriendSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Friend Select", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindFriendSelectEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Friend Select End", 0)
            UE_CALL_FUNCTION()
        }
        void EventFriendSelectEnd(bool bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Friend Select End", 1)
            UE_COPY_PROPERTY_CUSTOM(bChanged, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventBindFriendInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Friend Info", 0)
            UE_CALL_FUNCTION()
        }
        void EventFriendInfo(FString& PartyID, UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Friend Info", 24)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventBindPlayerInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Player Info End", 0)
            UE_CALL_FUNCTION()
        }
        void EventPlayerInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Player Info End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindFriendInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Friend Info End", 0)
            UE_CALL_FUNCTION()
        }
        void EventFriendInfoEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Friend Info End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindJobSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Job Select", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindJobSelectEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Job Select End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindFriendSelectInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Friend Select Info", 0)
            UE_CALL_FUNCTION()
        }
        void EventJobSelect(TArray<UTexture2D*>& Textures, TArray<FString>& EquipJobIDArray, int32 EquipJobIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Job Select", 36)
            UE_COPY_PROPERTY_CUSTOM(EquipJobIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipJobIDArray, TArray<FString>, 0x10)
        }
        void EventFriendSelectInfo(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Friend Select Info", 16)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventFriendSelect(TArray<FString>& FriendIDArray, int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Friend Select", 20)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendIDArray, TArray<FString>, 0x0)
        }
        void EventBindAccSelect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Acc Select", 0)
            UE_CALL_FUNCTION()
        }
        void EventAccSelect(TArray<UTexture2D*>& Textures, TArray<FString>& EquipAccIDArray, int32 EquipAccIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Acc Select", 36)
            UE_COPY_PROPERTY_CUSTOM(EquipAccIndex, int32, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(EquipAccIDArray, TArray<FString>, 0x10)
        }
        void EventBindAccSelectEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Acc Select End", 0)
            UE_CALL_FUNCTION()
        }
        void EventAccSelectEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Acc Select End", 0)
            UE_CALL_FUNCTION()
        }
        void EventJobSelectEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Job Select End", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindJobSelectExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Job Select Exit", 0)
            UE_CALL_FUNCTION()
        }
        void EventJobSelectExit()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Job Select Exit", 0)
            UE_CALL_FUNCTION()
        }
        void EventBindPlayerInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Bind Player Info", 0)
            UE_CALL_FUNCTION()
        }
        void EventPlayerInfo(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Player Info", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void SetPauseMenuMode(bool bIsPauseMenu)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:SetPauseMenuMode", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsPauseMenu, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnable(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:SetEnable", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventSetCanExit(bool bCanExit)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Event Set Can Exit", 1)
            UE_COPY_PROPERTY_CUSTOM(bCanExit, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_Party(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:ExecuteUbergraph_WBP_Party", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_EndWidget__DelegateSignature(FString& QuestID, EQuestIDType IDType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_Party.WBP_Party_C:EventDispatcher_EndWidget__DelegateSignature", 17)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IDType, EQuestIDType, 0x10)
            UE_CALL_FUNCTION()
        }
    };


}
