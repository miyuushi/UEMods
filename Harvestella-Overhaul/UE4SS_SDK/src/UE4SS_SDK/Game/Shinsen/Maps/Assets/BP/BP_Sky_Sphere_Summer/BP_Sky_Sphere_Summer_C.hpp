#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ADirectionalLight;
    class UCurveLinearColor;
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x2C0 (unaligned: 0x2C0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_Sky_Sphere_Summer_C : public WSDK::AActor
    {
    public:
        // Properties.
        UStaticMeshComponent* SkySphereMesh{}; // 0x220
        USceneComponent* Base{}; // 0x228
        UMaterialInstanceDynamic* Skymaterial{}; // 0x230
        bool Refreshmaterial{}; // 0x238
        uint8 padding_1[0x7]{}; // 0x239
        ADirectionalLight* Directionallightactor{}; // 0x240
        bool Colorsdeterminedbysunposition{}; // 0x248
        uint8 padding_2[0x3]{}; // 0x249
        float Sunheight{}; // 0x24C
        float Sunbrightness{}; // 0x250
        float Horizonfalloff{}; // 0x254
        FLinearColor Zenithcolor{}; // 0x258
        FLinearColor Horizoncolor{}; // 0x268
        FLinearColor Cloudcolor{}; // 0x278
        FLinearColor OverallColor{}; // 0x288
        float Cloudspeed{}; // 0x298
        float Cloudopacity{}; // 0x29C
        float Starsbrightness{}; // 0x2A0
        uint8 padding_3[0x4]{}; // 0x2A4
        UCurveLinearColor* Horizoncolorcurve{}; // 0x2A8
        UCurveLinearColor* Zenithcolorcurve{}; // 0x2B0
        UCurveLinearColor* Cloudcolorcurve{}; // 0x2B8

        // Functions.
        void RefreshMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Assets/BP/BP_Sky_Sphere_Summer.BP_Sky_Sphere_Summer_C:RefreshMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSunDirection()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Assets/BP/BP_Sky_Sphere_Summer.BP_Sky_Sphere_Summer_C:UpdateSunDirection", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Maps/Assets/BP/BP_Sky_Sphere_Summer.BP_Sky_Sphere_Summer_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
