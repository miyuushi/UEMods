#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShopItem.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UObject;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x378 (unaligned: 0x378, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterItemDialog_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* Animation_Close{}; // 0x300
        UWidgetAnimation* Animation_Open{}; // 0x308
        UImage* Image_Category{}; // 0x310
        UTextBlock* TextBlock_Name{}; // 0x318
        FShopItem ShopItem{}; // 0x320
        FString ItemId{}; // 0x350
        int32 ItenNum{}; // 0x360
        uint8 padding_1[0x4]{}; // 0x364
        FMulticastScriptDelegate EventDispatcher_End{}; // 0x368

        // Functions.
        void SetupCategoryIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Setup Category Icon", 0)
            UE_CALL_FUNCTION()
        }
        void SetupMessage()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Setup Message", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& ItemId, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Func Setup", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_0C2EBC0B466B5D0CDBD00EBCE0FFA540(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:OnLoaded_0C2EBC0B466B5D0CDBD00EBCE0FFA540", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventLoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Event Load Image", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDecidePressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:InputActionMenuDecidePressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventOpen(FString& ItemId, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:Event Open", 20)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x10)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:WidgetAnimationEvt_Animation_Open_K2Node_WidgetAnimationEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:WidgetAnimationEvt_Animation_Close_K2Node_WidgetAnimationEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterItemDialog(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:ExecuteUbergraph_WBP_LetterItemDialog", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventDispatcher_End__DelegateSignature()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemDialog.WBP_LetterItemDialog_C:EventDispatcher_End__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
    };


}
