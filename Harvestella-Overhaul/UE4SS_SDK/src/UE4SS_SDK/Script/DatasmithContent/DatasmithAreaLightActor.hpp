#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorShape.hpp>
#include <UE4SS_SDK/Script/DatasmithContent/EDatasmithAreaLightActorType.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EComponentMobility.hpp>
#include <UE4SS_SDK/Script/Engine/ELightUnits.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UTextureLightProfile;

    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ADatasmithAreaLightActor : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<EComponentMobility::Type> Mobility{}; // 0x220
        EDatasmithAreaLightActorType LightType{}; // 0x221
        EDatasmithAreaLightActorShape LightShape{}; // 0x222
        uint8 padding_1[0x1]{}; // 0x223
        FVector2D Dimensions{}; // 0x224
        float Intensity{}; // 0x22C
        ELightUnits IntensityUnits{}; // 0x230
        uint8 padding_2[0x3]{}; // 0x231
        FLinearColor Color{}; // 0x234
        float Temperature{}; // 0x244
        UTextureLightProfile* IESTexture{}; // 0x248
        bool bUseIESBrightness{}; // 0x250
        uint8 padding_3[0x3]{}; // 0x251
        float IESBrightnessScale{}; // 0x254
        FRotator Rotation{}; // 0x258
        float SourceRadius{}; // 0x264
        float SourceLength{}; // 0x268
        float AttenuationRadius{}; // 0x26C
        float SpotlightInnerAngle{}; // 0x270
        float SpotlightOuterAngle{}; // 0x274

        // Functions.
    };


}
