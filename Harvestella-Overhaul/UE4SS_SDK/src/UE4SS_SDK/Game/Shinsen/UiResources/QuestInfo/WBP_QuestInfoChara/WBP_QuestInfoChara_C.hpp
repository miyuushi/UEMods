#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UImage;
    class UObject;
    class UTextBlock;
    class UWBP_QuestInfoFrame_C;
    class UWBP_QuestInfoWindow_C;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x3B8 (unaligned: 0x3B1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_QuestInfoChara_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_FO{}; // 0x300
        UWidgetAnimation* Animation_FI{}; // 0x308
        UCanvasPanel* CanvasPanel_FrendPointWBP{}; // 0x310
        UCanvasPanel* CanvasPanel_FriendPoint{}; // 0x318
        UImage* Image_Chara{}; // 0x320
        UTextBlock* TextBlock_FriendPointTitle{}; // 0x328
        UTextBlock* TextBlock_QuestName{}; // 0x330
        UTextBlock* TextBlock_Title{}; // 0x338
        UWBP_QuestInfoFrame_C* WBP_QuestInfoFrame{}; // 0x340
        UWBP_QuestInfoWindow_C* WBP_QuestInfoWindow{}; // 0x348
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x350
        FString QuestID{}; // 0x360
        FString CharaId{}; // 0x370
        int32 FriendPoint{}; // 0x380
        uint8 padding_1[0x4]{}; // 0x384
        FString PauseId{}; // 0x388
        FText CharaTitleAppend{}; // 0x398
        bool bMainStory{}; // 0x3B0

        // Functions.
        int32 GetBeforeFriendPoint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Get Before Friend Point", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void SetMainStory()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Set Main Story", 0)
            UE_CALL_FUNCTION()
        }
        void SetFriendPoint()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Set Friend Point", 0)
            UE_CALL_FUNCTION()
        }
        void EnableButton(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Enable Button", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPause(bool InFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Set Pause", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupCharaImage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Chara Image", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFriendPoint(int32 FriendPoint, bool bEffect)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Friend Point", 5)
            UE_COPY_PROPERTY_CUSTOM(FriendPoint, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEffect, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetupCharaName()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Chara Name", 0)
            UE_CALL_FUNCTION()
        }
        void SetupQuestTitle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Quest Title", 0)
            UE_CALL_FUNCTION()
        }
        void SetupLayout()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Layout", 0)
            UE_CALL_FUNCTION()
        }
        void SetupParam()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Setup Param", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_D381AE4F49C2B77E79ECC0A85BDA2059(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:OnLoaded_D381AE4F49C2B77E79ECC0A85BDA2059", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:WidgetAnimationEvt_Animation_FO_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:WidgetAnimationEvt_Animation_FI_K2Node_WidgetAnimationEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_QuestInfoChara(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:ExecuteUbergraph_WBP_QuestInfoChara", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/QuestInfo/WBP_QuestInfoChara.WBP_QuestInfoChara_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
