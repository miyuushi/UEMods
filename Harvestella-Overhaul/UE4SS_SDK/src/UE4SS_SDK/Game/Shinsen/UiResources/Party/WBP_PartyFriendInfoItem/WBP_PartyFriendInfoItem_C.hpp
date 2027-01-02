#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x2F8
    // Size: 0x370 (unaligned: 0x36C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyFriendInfoItem_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UBorder* Border_Window{}; // 0x300
        UCanvasPanel* CanvasPanel_FriendPoint{}; // 0x308
        UImage* Image_Friend{}; // 0x310
        UImage* Image_HpGauge{}; // 0x318
        UImage* Image_InfoBG{}; // 0x320
        UTextBlock* TextBlock_Hp{}; // 0x328
        UTextBlock* TextBlock_HpMax{}; // 0x330
        UTextBlock* TextBlock_Name{}; // 0x338
        FString PartyID{}; // 0x340
        bool IsEnable{}; // 0x350
        uint8 padding_1[0x7]{}; // 0x351
        FString CharID{}; // 0x358
        int32 FriendPoint{}; // 0x368

        // Functions.
        void SetupGrayOut()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Gray Out", 0)
            UE_CALL_FUNCTION()
        }
        void FuncIsEnable(bool& IsEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Func Is Enable", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsEnable, bool, 0x0)
        }
        void SetupFriendPoint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Friend Point", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpGauge()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Hp Gauge", 0)
            UE_CALL_FUNCTION()
        }
        void SetupHpText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Hp Text", 0)
            UE_CALL_FUNCTION()
        }
        void SetupCharaImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Chara Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetupName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_AF1BDB5F4BFDB297F4BEFDB25E93DD7F(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:OnLoaded_AF1BDB5F4BFDB297F4BEFDB25E93DD7F", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyFriendInfoItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyFriendInfoItem.WBP_PartyFriendInfoItem_C:ExecuteUbergraph_WBP_PartyFriendInfoItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
