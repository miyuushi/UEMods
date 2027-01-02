#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UBoxComponent;

    // Super Size: 0x200
    // Size: 0x200 (unaligned: 0x200, alignment: 0x10)
    class RC_UE4SS_SDK_API ULightmassPortalComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UBoxComponent* PreviewBox{}; // 0x1F8

        // Functions.
    };


}
