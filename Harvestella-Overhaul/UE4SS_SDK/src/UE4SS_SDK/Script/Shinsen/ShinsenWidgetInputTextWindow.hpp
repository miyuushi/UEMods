#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    // Super Size: 0x2F8
    // Size: 0x380 (unaligned: 0x380, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenWidgetInputTextWindow : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FText EditText{}; // 0x2F8
        FText HeaderText{}; // 0x310
        int32 MaxLength{}; // 0x328
        int32 LayoutKind{}; // 0x32C
        FMulticastScriptDelegate OnEndWidget{}; // 0x330
        uint8 padding_1[0x40]{}; // 0x340

        // Functions.
        bool ShowVirtualKeyboard()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetInputTextWindow:ShowVirtualKeyboard", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EndWidgetSignature__DelegateSignature(bool bComitted, FText CommitText)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetInputTextWindow:EndWidgetSignature__DelegateSignature", 32)
            UE_COPY_PROPERTY_CUSTOM(bComitted, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(CommitText, FText, 0x8)
            UE_CALL_FUNCTION()
        }
        void CommitTextFromVirtualKeyboard(FText& Text)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenWidgetInputTextWindow:CommitTextFromVirtualKeyboard", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
    };


}
