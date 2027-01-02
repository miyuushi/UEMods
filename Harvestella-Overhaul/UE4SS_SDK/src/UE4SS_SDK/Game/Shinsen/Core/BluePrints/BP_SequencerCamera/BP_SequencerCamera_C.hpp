#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ALevelSequenceActor;
    class APawn;
    class ULevelSequencePlayer;
    class UObject;
    class USceneComponent;

    // Super Size: 0x220
    // Size: 0x2D0 (unaligned: 0x2D0, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_SequencerCamera_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        USceneComponent* DefaultSceneRoot{}; // 0x228
        TSoftObjectPtr<UObject> Asset{}; // 0x230
        ULevelSequencePlayer* SequencePlayer{}; // 0x258
        ALevelSequenceActor* OutActor{}; // 0x260
        bool bFirst{}; // 0x268
        uint8 padding_1[0x7]{}; // 0x269
        APawn* TargetCharacter{}; // 0x270
        FVector TargetOffset{}; // 0x278
        uint8 padding_2[0x4]{}; // 0x284
        AActor* SeqCameraTargetActor{}; // 0x288
        bool bIsBaseTarget{}; // 0x290
        uint8 padding_3[0xF]{}; // 0x291
        FTransform SaveTransform{}; // 0x2A0

        // Functions.
        void SetLocationBaseActor(bool bIsTarget)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:SetLocationBaseActor", 1)
            UE_COPY_PROPERTY_CUSTOM(bIsTarget, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateCameraPosition()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:UpdateCameraPosition", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventEndMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:EventEndMap", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void PlayLevelSequencer(TSoftObjectPtr<UObject> Asset)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:PlayLevelSequencer", 40)
            UE_COPY_PROPERTY_CUSTOM(Asset, TSoftObjectPtr<UObject>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_SequencerCamera(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_SequencerCamera.BP_SequencerCamera_C:ExecuteUbergraph_BP_SequencerCamera", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
