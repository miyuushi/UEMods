#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UCanvasPanel;
    class UWBP_BoardBreak_C;
    class UWBP_BoardDoubleBreak_C;
    class UWBP_FieldBreakGauge_C;

    // Super Size: 0x2F8
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldBreak_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UCanvasPanel* CanvasPanel_Root{}; // 0x300
        UWBP_BoardBreak_C* WBP_BoardBreak{}; // 0x308
        UWBP_BoardDoubleBreak_C* WBP_BoardDoubleBreak{}; // 0x310
        UWBP_FieldBreakGauge_C* WBP_FieldBreakGauge{}; // 0x318
        AShinsenCharacter* Character{}; // 0x320
        int32 BreakNum{}; // 0x328
        int32 BreakCenterNum{}; // 0x32C

        // Functions.
        void UpdateBreakTelop()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:UpdateBreakTelop", 0)
            UE_CALL_FUNCTION()
        }
        void SetRootVisibility(bool& IsVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:SetRootVisibility", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsVisible, bool, 0x0)
        }
        void GetCharacter(AShinsenCharacter*& OutCharacter)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:GetCharacter", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutCharacter, AShinsenCharacter*, 0x0)
        }
        void CheckBreakEnabled(AShinsenCharacter*& Character, bool& bChange)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:Check Break Enabled", 9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bChange, bool, 0x8)
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:Func Setup", 0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldBreak(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreak.WBP_FieldBreak_C:ExecuteUbergraph_WBP_FieldBreak", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
