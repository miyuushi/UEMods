#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_FieldPicking : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void VisibleTarget(bool bVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FieldPicking:VisibleTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnGetEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FieldPicking:SpawnGetEffect", 0)
            UE_CALL_FUNCTION()
        }
        void SetDispMiniMapIcon()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FieldPicking:SetDispMiniMapIcon", 0)
            UE_CALL_FUNCTION()
        }
    };


}
