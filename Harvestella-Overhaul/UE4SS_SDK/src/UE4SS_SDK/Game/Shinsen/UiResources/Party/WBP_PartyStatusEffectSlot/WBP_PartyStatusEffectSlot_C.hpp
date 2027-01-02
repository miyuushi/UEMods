#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UImage;
    class UTextBlock;
    class UTexture2D;

    // Super Size: 0x2F8
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_PartyStatusEffectSlot_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UImage* Image_Icon{}; // 0x300
        UTextBlock* TextBlock_Name{}; // 0x308
        UTexture2D* Texture{}; // 0x310
        FText Name{}; // 0x318

        // Functions.
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffectSlot.WBP_PartyStatusEffectSlot_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffectSlot.WBP_PartyStatusEffectSlot_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_PartyStatusEffectSlot(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Party/WBP_PartyStatusEffectSlot.WBP_PartyStatusEffectSlot_C:ExecuteUbergraph_WBP_PartyStatusEffectSlot", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
