#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UTexture2D;
    class UWBP_PartyCharaImage_C;
    class UWBP_PartyFriendGauge_C;
    class UWBP_PartyMessageDialog_C;
    class UWBP_PartyPlayerGauge_C;
    class UWBP_PartyPlayerImage_C;
    class UWBP_PartyPlayerLevel_C;
    class UWBP_PartyStatusEffect_C;
    class UWidget;

    // Super Size: 0x2F8
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartySelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Dialog{}; // 0x300
        UImage* Image_Friend0None{}; // 0x308
        UImage* Image_Friend1None{}; // 0x310
        UWBP_PartyCharaImage_C* WBP_PartyCharaImage_Friend0{}; // 0x318
        UWBP_PartyCharaImage_C* WBP_PartyCharaImage_Friend1{}; // 0x320
        UWBP_PartyFriendGauge_C* WBP_PartyFriend0Gauge{}; // 0x328
        UWBP_PartyFriendGauge_C* WBP_PartyFriend1Gauge{}; // 0x330
        UWBP_PartyPlayerGauge_C* WBP_PartyPlayerGauge{}; // 0x338
        UWBP_PartyPlayerImage_C* WBP_PartyPlayerImage{}; // 0x340
        UWBP_PartyPlayerLevel_C* WBP_PartyPlayerLevel{}; // 0x348
        UWBP_PartyStatusEffect_C* WBP_PartyStatusEffect{}; // 0x350
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x358
        FString PlayerPartyID{}; // 0x368
        FString Friend0PartyID{}; // 0x378
        FString Friend1PartyID{}; // 0x388
        int32 SelectIndex{}; // 0x398
        uint8 padding_1[0x4]{}; // 0x39C
        FMulticastScriptDelegate EventDispatcher_FriendSelect{}; // 0x3A0
        FMulticastScriptDelegate EventDispatcher_FriendInfo{}; // 0x3B0
        FMulticastScriptDelegate EventDispatcher_PlayerInfo{}; // 0x3C0

        // Functions.
        bool CanRemoveFriend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Can Remove Friend", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanSelectFriend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Can Select Friend", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetupTutorialGuide(FString& TutorialID, FString& TxtTutorialID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Tutorial Guide", 32)
            UE_COPY_PROPERTY_CUSTOM(TutorialID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TxtTutorialID, FString, 0x10)
            UE_CALL_FUNCTION()
        }
        void AddChildtoFullCanvas(UCanvasPanel* Parent, UWidget* Content)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Add Child to Full Canvas", 16)
            UE_COPY_PROPERTY_CUSTOM(Parent, UCanvasPanel*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Content, UWidget*, 0x8)
            UE_CALL_FUNCTION()
        }
        void ActionMessageDialog()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Message Dialog", 0)
            UE_CALL_FUNCTION()
        }
        void ActionRemoveFriend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Remove Friend", 0)
            UE_CALL_FUNCTION()
        }
        void ActionSelectFriend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Select Friend", 0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionCharaInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Chara Info", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAddSelectIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Action Add Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsFriendSelect(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Is Friend Select", 17)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetupDialogFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Dialog Footer", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void ClearFriendID(int32 FriendNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Clear Friend ID", 4)
            UE_COPY_PROPERTY_CUSTOM(FriendNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameFriendID(int32 FriendIndex, FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Set Game Friend ID", 24)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void GetGameFriendID(int32 FriendNum, FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Get Game Friend ID", 24)
            UE_COPY_PROPERTY_CUSTOM(FriendNum, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PartyID, FString, 0x8)
        }
        void SetupFriendPartyID(int32 FriendNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Friend Party ID", 4)
            UE_COPY_PROPERTY_CUSTOM(FriendNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerPartyID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Player Party ID", 0)
            UE_CALL_FUNCTION()
        }
        void GetInfoPartyID(bool& CanSelect, bool& IsInfo, bool& IsPlayer, FString& PartyID, UTexture2D*& Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Get  Info Party ID", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanSelect, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsInfo, bool, 0x1)
            UE_COPY_OUT_PROPERTY_CUSTOM(IsPlayer, bool, 0x2)
            UE_COPY_OUT_PROPERTY_CUSTOM(PartyID, FString, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x18)
        }
        void UpdateSelectFriend(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Update Select Friend", 16)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetFriendIDArray(TArray<FString>& FriendIDArray)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Get Friend ID Array", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendIDArray, TArray<FString>, 0x0)
        }
        void RemoveFriend(bool& IsSuccess, int32& MemberNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Remove Friend", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsSuccess, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(MemberNum, int32, 0x4)
        }
        void UpdateFriend(int32 MemberNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Update Friend", 4)
            UE_COPY_PROPERTY_CUSTOM(MemberNum, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdatePlayer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Update Player", 0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void AddSelectIndex(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Add Select Index", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void SetupFriendNone(FString& PartyID, int32 FriendNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Friend None", 20)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FriendNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetupFriendImage(FString& PartyID, int32 FriendNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Friend Image", 20)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FriendNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupFriendGauge(FString& PartyID, int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Friend Gauge", 20)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetupFriend(int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Friend", 4)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Player Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup PlayerGauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayerLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup PlayerLevel", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPlayer()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Setup Player", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuXPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:InputActionMenuXPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogOpen(UWBP_PartyMessageDialog_C* MessageDialog)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Event Message Dialog Open", 8)
            UE_COPY_PROPERTY_CUSTOM(MessageDialog, UWBP_PartyMessageDialog_C*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventMessageDialogEnd()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Event Message Dialog End", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventRespawnFriend()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Event Respawn Friend", 0)
            UE_CALL_FUNCTION()
        }
        void EventDispTutorialGuide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:Event Disp Tutorial Guide", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartySelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:ExecuteUbergraph_WBP_PartySelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_PlayerInfo__DelegateSignature(TArray<UTexture2D*>& Textures)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:EventDispatcher_PlayerInfo__DelegateSignature", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Textures, TArray<UTexture2D*>, 0x0)
        }
        void EventDispatcher_FriendInfo__DelegateSignature(FString& PartyID, UTexture2D* Texture)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:EventDispatcher_FriendInfo__DelegateSignature", 24)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_FriendSelect__DelegateSignature(TArray<FString>& FriendIDArray, int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:EventDispatcher_FriendSelect__DelegateSignature", 20)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendIDArray, TArray<FString>, 0x0)
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartySelect.WBP_PartySelect_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
