#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/UMG/UserWidget.hpp>

namespace WSDK
{
    class UImage;
    class UWBP_MultiLineRubyTextCC_C;

    // Super Size: 0x260
    // Size: 0x280 (unaligned: 0x27C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_SystemMessageWindow_C : public WSDK::UUserWidget
    {
    public:
        // Properties.
        UImage* SoftWindow{}; // 0x260
        UImage* SystemMessageWindow{}; // 0x268
        UWBP_MultiLineRubyTextCC_C* WBP_MultiLineRubyTextCC{}; // 0x270
        int32 FrameType{}; // 0x278

        // Functions.
        void FuncSetSysWinPos(FVector2D NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SystemMessageWindow.WBP_SystemMessageWindow_C:FuncSetSysWinPos", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, NewParam.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void FuncGetWindow(UImage*& SystemMessageWindow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SystemMessageWindow.WBP_SystemMessageWindow_C:FuncGetWindow", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SystemMessageWindow, UImage*, 0x0)
        }
        void FuncGetFrameType(int32& FrameType)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SystemMessageWindow.WBP_SystemMessageWindow_C:FuncGetFrameType", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FrameType, int32, 0x0)
        }
        void FuncSetFrameType(int32 NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Common/Blueprints/WBP_SystemMessageWindow.WBP_SystemMessageWindow_C:FuncSetFrameType", 4)
            UE_COPY_PROPERTY_CUSTOM(NewParam, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
