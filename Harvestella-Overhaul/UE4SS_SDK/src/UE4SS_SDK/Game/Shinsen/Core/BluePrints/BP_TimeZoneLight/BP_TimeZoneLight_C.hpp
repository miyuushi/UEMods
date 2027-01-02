#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTimeZoneLight.hpp>

namespace WSDK
{
    class ABP_Sky_Sphere_C;
    class ABP_Sky_Sphere_Summer_C;
    class USceneComponent;

    // Super Size: 0x560
    // Size: 0x580 (unaligned: 0x580, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_TimeZoneLight_C : public WSDK::AShinsenTimeZoneLight
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x560
        USceneComponent* DefaultSceneRoot{}; // 0x568
        ABP_Sky_Sphere_C* BP_Sky_Sphere{}; // 0x570
        ABP_Sky_Sphere_Summer_C* BP_Sky_Sphere_Summer{}; // 0x578

        // Functions.
        void FuncUpdateEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Func Update Effect", 0)
            UE_CALL_FUNCTION()
        }
        void RefreshSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Refresh Sky Sphere", 0)
            UE_CALL_FUNCTION()
        }
        void SkySphereIsValid(bool& IsValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Sky Sphere Is Valid", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsValid, bool, 0x0)
        }
        void SetSkySphereParameters()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Parameters", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereStarsBrightness()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:SetSkySphereStarsBrightness", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereCloudOpacity()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Cloud Opacity", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereSunBrightness()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Sun Brightness", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereSunHeight()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Sun Height", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereZenithColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Zenith Color", 0)
            UE_CALL_FUNCTION()
        }
        void SetSkySphereHorizonColor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Set Sky Sphere Horizon Color", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:Clear Sky Sphere", 0)
            UE_CALL_FUNCTION()
        }
        void SearchSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:SearchSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void BeginSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:BeginSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void EndSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:EndSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateSkySphere()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:UpdateSkySphere", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:UpdateEffect", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TimeZoneLight(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_TimeZoneLight.BP_TimeZoneLight_C:ExecuteUbergraph_BP_TimeZoneLight", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
