#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFarm_MachineBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x238
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarm_MachineSprinkler : public WSDK::AShinsenFarm_MachineBase
    {
    public:
        // Properties.
        FString ID{}; // 0x238
        FString ItemId{}; // 0x248

        // Functions.
        void UpdateAnimation(float Delta)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarm_MachineSprinkler:UpdateAnimation", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Setup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarm_MachineSprinkler:Setup", 0)
            UE_CALL_FUNCTION()
        }
    };


}
