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
    class UImage;
    class UObject;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_LetterSplitImage_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_Pic{}; // 0x268
        FLinearColor TextColor{}; // 0x270
        FString InPath{}; // 0x280

        // Functions.
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterSplitImage.WBP_LetterSplitImage_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_CE15D1CE41669FC3C4A39E83D9098A2E(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterSplitImage.WBP_LetterSplitImage_C:OnLoaded_CE15D1CE41669FC3C4A39E83D9098A2E", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterSplitImage.WBP_LetterSplitImage_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Event_LoadImage(FString& Path, UImage* Image)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterSplitImage.WBP_LetterSplitImage_C:Event_LoadImage", 24)
            UE_COPY_PROPERTY_CUSTOM(Path, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Image, UImage*, 0x10)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_LetterSplitImage(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Letter/WBP_LetterSplitImage.WBP_LetterSplitImage_C:ExecuteUbergraph_WBP_LetterSplitImage", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
