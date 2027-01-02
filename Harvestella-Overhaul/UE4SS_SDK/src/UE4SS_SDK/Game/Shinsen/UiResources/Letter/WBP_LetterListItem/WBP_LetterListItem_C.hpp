#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class USpacer;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterListItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Cursor{}; // 0x268
        UImage* Image_LetterIcon_Read{}; // 0x270
        UImage* Image_LetterIcon_Unread{}; // 0x278
        UImage* Image_NewsIcon_Read{}; // 0x280
        UImage* Image_NewsIcon_Unread{}; // 0x288
        USpacer* Spacer_Date{}; // 0x290
        UTextBlock* TextBlock_Date{}; // 0x298
        UTextBlock* TextBlock_Name{}; // 0x2A0
        UTextBlock* TextBlock_Title{}; // 0x2A8
        FString LetterID{}; // 0x2B0
        FText NewsTitle{}; // 0x2C0

        // Functions.
        void ClearIcon()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Clear Icon", 0)
            UE_CALL_FUNCTION()
        }
        void DrawCursor(bool InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:DrawCursor", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupDateSpacer(int32 InMode, FString& InNameText)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Setup Date Spacer", 24)
            UE_COPY_PROPERTY_CUSTOM(InMode, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNameText, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetupIcon(int32 InMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Setup Icon", 4)
            UE_COPY_PROPERTY_CUSTOM(InMode, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        FText GetDateText(FString& LetterID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Get Date Text", 40)
            UE_COPY_PROPERTY_CUSTOM(LetterID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        FText GetNameText(FString& CharaNameID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Get Name Text", 40)
            UE_COPY_PROPERTY_CUSTOM(CharaNameID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        FText GetLetterText(FString& TextID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Get Letter Text", 40)
            UE_COPY_PROPERTY_CUSTOM(TextID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x10)
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterListItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterListItem.WBP_LetterListItem_C:ExecuteUbergraph_WBP_LetterListItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
