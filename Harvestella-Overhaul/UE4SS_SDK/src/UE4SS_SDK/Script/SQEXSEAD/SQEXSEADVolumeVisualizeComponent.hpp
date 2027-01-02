#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class ASQEXSEADVolume;
    class UBrushComponent;
    class UMaterialInstanceDynamic;

    // Super Size: 0x200
    // Size: 0x220 (unaligned: 0x220, alignment: 0x10)
    class RC_UE4SS_SDK_API USQEXSEADVolumeVisualizeComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        ASQEXSEADVolume* OwnerVolume{}; // 0x1F8
        UBrushComponent* BrushComponent{}; // 0x200
        UMaterialInstanceDynamic* VolumeMaterial{}; // 0x208
        UMaterialInstanceDynamic* AmbientSoundMaterial{}; // 0x210
        UMaterialInstanceDynamic* SpatialSoundMaterial{}; // 0x218

        // Functions.
    };


}
