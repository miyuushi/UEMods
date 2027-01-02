#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMessageMode.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UCanvasPanel;
    class UVerticalBox;

    // Super Size: 0x260
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MultiLineRubyText_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UCanvasPanel* CanvasPanel_0{}; // 0x260
        UVerticalBox* VerticalBox_Box{}; // 0x268
        FVector2D MessageCursorOffset{}; // 0x270

        // Functions.
        void ClearText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyText.WBP_MultiLineRubyText_C:ClearText", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateText(EMessageMode InMode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_MultiLineRubyText.WBP_MultiLineRubyText_C:UpdateText", 1)
            UE_COPY_PROPERTY_CUSTOM(InMode, EMessageMode, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
