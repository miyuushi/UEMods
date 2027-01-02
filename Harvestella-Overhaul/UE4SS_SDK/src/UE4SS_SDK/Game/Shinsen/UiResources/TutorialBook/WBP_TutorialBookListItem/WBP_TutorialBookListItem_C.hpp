#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;

    // Super Size: 0x260
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_TutorialBookListItem_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UImage* Image_60{}; // 0x268
        UTextBlock* Text_Item{}; // 0x270
        FString ID{}; // 0x278

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookListItem.WBP_TutorialBookListItem_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_TutorialBookListItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/TutorialBook/WBP_TutorialBookListItem.WBP_TutorialBookListItem_C:ExecuteUbergraph_WBP_TutorialBookListItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
