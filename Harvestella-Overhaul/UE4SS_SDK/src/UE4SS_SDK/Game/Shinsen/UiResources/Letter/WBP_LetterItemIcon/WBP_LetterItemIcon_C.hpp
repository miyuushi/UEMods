#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UBorder;
    class UImage;
    class UObject;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterItemIcon_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UBorder* Border_Frame{}; // 0x268
        UImage* Image_Icon{}; // 0x270
        UTextBlock* TextBlock_Name{}; // 0x278
        UTextBlock* TextBlock_Num{}; // 0x280
        UTextBlock* TextBlock_X{}; // 0x288
        FLinearColor TextColor{}; // 0x290

        // Functions.
        void SetVisiblility(FString& InItemID, bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:Set Visiblility", 17)
            UE_COPY_PROPERTY_CUSTOM(InItemID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x10)
        }
        void SetItemGetColor(bool IsItemGet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:Set Item Get Color", 1)
            UE_COPY_PROPERTY_CUSTOM(IsItemGet, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(FString& ItemId, bool IsItemGet, int32 ItemNum)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:Func Setup", 24)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(IsItemGet, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(ItemNum, int32, 0x14)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_882EFD8142C3B52EB55F979A33E68FB8(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:OnLoaded_882EFD8142C3B52EB55F979A33E68FB8", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterItemIcon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterItemIcon.WBP_LetterItemIcon_C:ExecuteUbergraph_WBP_LetterItemIcon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
