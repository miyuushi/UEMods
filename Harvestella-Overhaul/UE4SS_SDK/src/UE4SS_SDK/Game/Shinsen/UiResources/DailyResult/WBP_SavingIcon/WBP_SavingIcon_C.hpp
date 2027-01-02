#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UWidgetAnimation;

    // Super Size: 0x260
    // Size: 0x2A8 (unaligned: 0x2A8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SavingIcon_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UWidgetAnimation* NowSaving{}; // 0x268
        UImage* Image_SavingIcon{}; // 0x270
        UImage* Image_SavingIcon_2{}; // 0x278
        UImage* Image_SavingIcon_3{}; // 0x280
        UImage* Image_SavingIcon_4{}; // 0x288
        UImage* Image_SavingIcon_5{}; // 0x290
        UImage* Image_SavingIcon_6{}; // 0x298
        UTextBlock* Text_Saving{}; // 0x2A0

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/DailyResult/WBP_SavingIcon.WBP_SavingIcon_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_SavingIcon(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/DailyResult/WBP_SavingIcon.WBP_SavingIcon_C:ExecuteUbergraph_WBP_SavingIcon", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
