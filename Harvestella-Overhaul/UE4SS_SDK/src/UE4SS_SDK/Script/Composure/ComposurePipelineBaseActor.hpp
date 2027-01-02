#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x238 (unaligned: 0x238, alignment: 0x8)
    class RC_UE4SS_SDK_API AComposurePipelineBaseActor : public WSDK::AActor
    {
    public:
        // Properties.
        bool bAutoRun{}; // 0x220
        bool bAutoRunChildElementsAndSelf{}; // 0x221
        uint8 padding_1[0x16]{}; // 0x222

        // Functions.
        void SetAutoRunChildrenAndSelf(bool bAutoRunChildAndSelf)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePipelineBaseActor:SetAutoRunChildrenAndSelf", 1)
            UE_COPY_PROPERTY_CUSTOM(bAutoRunChildAndSelf, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAutoRun(bool bNewAutoRunVal)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePipelineBaseActor:SetAutoRun", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewAutoRunVal, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsActivelyRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePipelineBaseActor:IsActivelyRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void EnqueueRendering(bool bCameraCutThisFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePipelineBaseActor:EnqueueRendering", 1)
            UE_COPY_PROPERTY_CUSTOM(bCameraCutThisFrame, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool AreChildrenAndSelfAutoRun()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.ComposurePipelineBaseActor:AreChildrenAndSelfAutoRun", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
    };


}
