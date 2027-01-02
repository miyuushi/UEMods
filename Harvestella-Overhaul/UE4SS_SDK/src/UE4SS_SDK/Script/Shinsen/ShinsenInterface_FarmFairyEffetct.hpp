#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_FarmFairyEffetct : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void StopFarmActionChargedFairy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FarmFairyEffetct:StopFarmActionChargedFairy", 0)
            UE_CALL_FUNCTION()
        }
        void StartFarmActionChargedFairy(EFarmAction Action, bool isLeft)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FarmFairyEffetct:StartFarmActionChargedFairy", 2)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(isLeft, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ExecFarmActionChargedFairy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_FarmFairyEffetct:ExecFarmActionChargedFairy", 0)
            UE_CALL_FUNCTION()
        }
    };


}
