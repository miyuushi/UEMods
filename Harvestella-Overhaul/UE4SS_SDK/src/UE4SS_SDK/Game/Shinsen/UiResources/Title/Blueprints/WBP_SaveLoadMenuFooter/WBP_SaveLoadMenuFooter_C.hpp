#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_ButtonAndTextItem_C;

    // Super Size: 0x260
    // Size: 0x290 (unaligned: 0x290, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SaveLoadMenuFooter_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UWBP_ButtonAndTextItem_C* FooterTextItem1{}; // 0x268
        UWBP_ButtonAndTextItem_C* FooterTextItem2{}; // 0x270
        UImage* Image_1613{}; // 0x278
        TArray<UWBP_ButtonAndTextItem_C*> FooterButtons{}; // 0x280

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuFooter.WBP_SaveLoadMenuFooter_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void SetFooterButtons(TArray<FButtonAndText>& Buttons)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuFooter.WBP_SaveLoadMenuFooter_C:SetFooterButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Buttons, TArray<FButtonAndText>, 0x0)
        }
        void SetDisableButtons(TArray<FButtonAndText>& Array)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuFooter.WBP_SaveLoadMenuFooter_C:SetDisableButtons", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FButtonAndText>, 0x0)
        }
        void ExecuteUbergraph_WBP_SaveLoadMenuFooter(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Title/Blueprints/WBP_SaveLoadMenuFooter.WBP_SaveLoadMenuFooter_C:ExecuteUbergraph_WBP_SaveLoadMenuFooter", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
