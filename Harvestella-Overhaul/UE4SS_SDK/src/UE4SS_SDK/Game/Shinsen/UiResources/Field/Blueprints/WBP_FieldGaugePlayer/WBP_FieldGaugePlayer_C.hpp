#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldGaugePlayer.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>

namespace WSDK
{
    class UImage;
    class UParticleSystemWidget;

    // Super Size: 0x320
    // Size: 0x348 (unaligned: 0x348, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGaugePlayer_C : public WSDK::UShinsenWidgetFieldGaugePlayer
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x320
        UImage* Image_Frame{}; // 0x328
        UImage* Image_HpFrame{}; // 0x330
        UImage* Image_StaminaFrame{}; // 0x338
        UParticleSystemWidget* Particle_HPDelay{}; // 0x340

        // Functions.
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugePlayer.WBP_FieldGaugePlayer_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugePlayer.WBP_FieldGaugePlayer_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldGaugePlayer(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldGaugePlayer.WBP_FieldGaugePlayer_C:ExecuteUbergraph_WBP_FieldGaugePlayer", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
