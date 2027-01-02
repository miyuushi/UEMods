#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFarm_MachineBase.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x238
    // Size: 0x268 (unaligned: 0x268, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarm_FacilityFence : public WSDK::AShinsenFarm_MachineBase
    {
    public:
        // Properties.
        int32 FenceType{}; // 0x238
        int32 Color{}; // 0x23C
        FString ID{}; // 0x240
        FString ItemId{}; // 0x250
        FIntPoint GridIndex{}; // 0x260

        // Functions.
        void UpdateConnectMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarm_FacilityFence:UpdateConnectMesh", 0)
            UE_CALL_FUNCTION()
        }
        void Setup()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarm_FacilityFence:Setup", 0)
            UE_CALL_FUNCTION()
        }
        void GetConnectTypeAndRotation(int32& Type, float& Rot)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarm_FacilityFence:GetConnectTypeAndRotation", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rot, float, 0x4)
        }
    };


}
