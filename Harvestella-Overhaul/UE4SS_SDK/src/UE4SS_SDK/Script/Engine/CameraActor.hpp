#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EAutoReceiveInput.hpp>
#include <UE4SS_SDK/Script/Engine/PostProcessSettings.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UCameraComponent;
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x860 (unaligned: 0x860, alignment: 0x10)
    class RC_UE4SS_SDK_API ACameraActor : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<EAutoReceiveInput::Type> AutoActivateForPlayer{}; // 0x220
        uint8 padding_1[0x7]{}; // 0x221
        UCameraComponent* CameraComponent{}; // 0x228
        USceneComponent* SceneComponent{}; // 0x230
        uint8 padding_2[0x8]{}; // 0x238
        uint8 bConstrainAspectRatio : 1{}; // 0x240 (0x1)
        uint8 padding_3 : 1{}; // 0x240 (0x2)
        uint8 padding_4 : 1{}; // 0x240 (0x4)
        uint8 padding_5 : 1{}; // 0x240 (0x8)
        uint8 padding_6 : 1{}; // 0x240 (0x10)
        uint8 padding_7 : 1{}; // 0x240 (0x20)
        uint8 padding_8 : 1{}; // 0x240 (0x40)
        uint8 padding_9 : 1{}; // 0x240 (0x80)
        uint8 padding_10[0x3]{}; // 0x241
        float AspectRatio{}; // 0x244
        float FOVAngle{}; // 0x248
        float PostProcessBlendWeight{}; // 0x24C
        FPostProcessSettings PostProcessSettings{}; // 0x250

        // Functions.
        int32 GetAutoActivatePlayerIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.CameraActor:GetAutoActivatePlayerIndex", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
