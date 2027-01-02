#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingMaterial.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingPostProcessPass.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UMaterialInstanceDynamic;
    class UMaterialInterface;

    // Super Size: 0x88
    // Size: 0x1E0 (unaligned: 0x1E0, alignment: 0x8)
    class RC_UE4SS_SDK_API UCompositingElementMaterialPass : public WSDK::UCompositingPostProcessPass
    {
    public:
        // Properties.
        FCompositingMaterial Material{}; // 0x88

        // Functions.
        bool SetParameterMapping(FName TextureParamName, FName ComposureLayerName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementMaterialPass:SetParameterMapping", 17)
            UE_COPY_PROPERTY_CUSTOM(TextureParamName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ComposureLayerName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void SetMaterialInterface(UMaterialInterface* NewMaterial)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementMaterialPass:SetMaterialInterface", 8)
            UE_COPY_PROPERTY_CUSTOM(NewMaterial, UMaterialInterface*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ApplyMaterialParams(UMaterialInstanceDynamic* Mid)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElementMaterialPass:ApplyMaterialParams", 8)
            UE_COPY_PROPERTY_CUSTOM(Mid, UMaterialInstanceDynamic*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
