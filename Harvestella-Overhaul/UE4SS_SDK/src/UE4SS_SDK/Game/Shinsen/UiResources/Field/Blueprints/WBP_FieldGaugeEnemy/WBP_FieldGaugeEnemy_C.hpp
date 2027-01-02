#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldGaugeEnemy.hpp>

namespace WSDK
{
    class UParticleSystemWidget;

    // Super Size: 0x2D0
    // Size: 0x2D8 (unaligned: 0x2D8, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldGaugeEnemy_C : public WSDK::UShinsenWidgetFieldGaugeEnemy
    {
    public:
        // Properties.
        UParticleSystemWidget* Particle_DPS{}; // 0x2D0

        // Functions.
    };


}
