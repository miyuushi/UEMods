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
    class UHorizontalBox;
    class UImage;
    class UWBP_PartyFriendBGItem_C;
    class UWBP_PartyFriendInfoItem_C;

    // Super Size: 0x2F8
    // Size: 0x3A0 (unaligned: 0x39D, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyFriendSelect_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UHorizontalBox* HorizontalBox_BGList{}; // 0x300
        UHorizontalBox* HorizontalBox_InfoList{}; // 0x308
        UImage* Image_Cursor{}; // 0x310
        UImage* Image_CursorBG{}; // 0x318
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x320
        FString PartyID{}; // 0x330
        FString DisablePartyID{}; // 0x340
        int32 SelectIndex{}; // 0x350
        uint8 padding_1[0x4]{}; // 0x354
        TArray<FString> PartyIDArray{}; // 0x358
        TArray<UWBP_PartyFriendBGItem_C*> BGItemArray{}; // 0x368
        TArray<UWBP_PartyFriendInfoItem_C*> InfoItemArray{}; // 0x378
        FMulticastScriptDelegate EventDispatcher_Info{}; // 0x388
        int32 FriendIndex{}; // 0x398
        bool bReturnSelectInfo{}; // 0x39C

        // Functions.
        void FuncEnablePauseMenu(bool IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Func Enable Pause Menu", 1)
            UE_COPY_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGameFriendID(FString& PartyID, int32 FriendIndex, bool& bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Set Game Friend ID", 21)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bChanged, bool, 0x14)
        }
        void ActionCancel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Action Cancel", 0)
            UE_CALL_FUNCTION()
        }
        void ActionInfo()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Action Info", 0)
            UE_CALL_FUNCTION()
        }
        void ActionDecide()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Action Decide", 0)
            UE_CALL_FUNCTION()
        }
        void ActionAddSelectIndex(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Action Add Select Index", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsSelectableFriend(FString& CharPartyID, FString& CharID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Is Selectable Friend", 33)
            UE_COPY_PROPERTY_CUSTOM(CharPartyID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CharID, FString, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        void GetSelectPartyID(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Get Select Party ID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PartyID, FString, 0x0)
        }
        void SetupParam(TArray<FString>& FriendIDArray, int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Setup Param", 20)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendIDArray, TArray<FString>, 0x0)
        }
        void SetupFooter()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Setup Footer", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Update Cursor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Setup List", 0)
            UE_CALL_FUNCTION()
        }
        void SetupSelectIndex()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Setup Select Index", 0)
            UE_CALL_FUNCTION()
        }
        void SetupPartyIDArray()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Setup Party IDArray", 0)
            UE_CALL_FUNCTION()
        }
        void AddSelectIndex(int32 Add, bool& IsChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Add Select Index", 5)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsChange, bool, 0x4)
        }
        void FuncSetup(TArray<FString>& FriendIDArray, int32 FriendIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(FriendIndex, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FriendIDArray, TArray<FString>, 0x0)
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:InputActionMenuLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuRightPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:InputActionMenuRightPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuYPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:InputActionMenuYPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyFriendSelect(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:ExecuteUbergraph_WBP_PartyFriendSelect", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_Info__DelegateSignature(FString& PartyID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:EventDispatcher_Info__DelegateSignature", 16)
            UE_COPY_PROPERTY_CUSTOM(PartyID, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature(bool bChanged)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendSelect.WBP_PartyFriendSelect_C:EventDispatcher_End__DelegateSignature", 1)
            UE_COPY_PROPERTY_CUSTOM(bChanged, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
