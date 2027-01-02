#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Chaos/EFieldCullingOperationType.hpp>
#include <UE4SS_SDK/Script/FieldSystemEngine/FieldNodeBase.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCullingField;
    class UFieldNodeBase;

    // Super Size: 0xB0
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UCullingField : public WSDK::UFieldNodeBase
    {
    public:
        // Properties.
        UFieldNodeBase* Culling{}; // 0xB0
        UFieldNodeBase* Field{}; // 0xB8
        TEnumAsByte<EFieldCullingOperationType> Operation{}; // 0xC0
        uint8 padding_1[0x7]{}; // 0xC1

        // Functions.
        UCullingField* SetCullingField(UFieldNodeBase* Culling, UFieldNodeBase* Field, TEnumAsByte<EFieldCullingOperationType> Operation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/FieldSystemEngine.CullingField:SetCullingField", 32)
            UE_COPY_PROPERTY_CUSTOM(Culling, UFieldNodeBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Field, UFieldNodeBase*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Operation, TEnumAsByte<EFieldCullingOperationType>, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCullingField*, 0x18)
        }
    };


}
