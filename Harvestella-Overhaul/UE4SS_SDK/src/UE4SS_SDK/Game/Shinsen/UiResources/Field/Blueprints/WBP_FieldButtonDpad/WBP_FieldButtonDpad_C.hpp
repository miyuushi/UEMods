#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldButtonDpad.hpp>

namespace WSDK
{
    class UCanvasPanel;

    // Super Size: 0x360
    // Size: 0x370 (unaligned: 0x370, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldButtonDpad_C : public WSDK::UShinsenWidgetFieldButtonDpad
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x360
        UCanvasPanel* CanvasPanel_Root{}; // 0x368

        // Functions.
        void SetButtonGuideZR(bool bFlag)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButtonDpad.WBP_FieldButtonDpad_C:SetButtonGuideZR", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldButtonDpad(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldButtonDpad.WBP_FieldButtonDpad_C:ExecuteUbergraph_WBP_FieldButtonDpad", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
