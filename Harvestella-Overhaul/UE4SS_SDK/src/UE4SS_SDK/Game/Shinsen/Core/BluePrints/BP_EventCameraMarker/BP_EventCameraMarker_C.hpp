#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenEventMarker.hpp>

namespace WSDK
{
    class UCameraComponent;
    class USceneComponent;

    // Super Size: 0x230
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_EventCameraMarker_C : public WSDK::AShinsenEventMarker
    {
    public:
        // Properties.
        UCameraComponent* Camera{}; // 0x230
        USceneComponent* DefaultSceneRoot{}; // 0x238
        bool UseFOV{}; // 0x240
        uint8 padding_1[0x3]{}; // 0x241
        float FieldOfView{}; // 0x244

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventCameraMarker.BP_EventCameraMarker_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
