#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>

namespace WSDK
{
    class ALevelSequenceActor;
    class UMediaComponent;

    // Super Size: 0x220
    // Size: 0x248 (unaligned: 0x248, alignment: 0x8)
    class RC_UE4SS_SDK_API ALevelSequenceMediaController : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x220
        ALevelSequenceActor* Sequence{}; // 0x228
        UMediaComponent* MediaComponent{}; // 0x230
        float ServerStartTimeSeconds{}; // 0x238
        uint8 padding_2[0xC]{}; // 0x23C

        // Functions.
        void SynchronizeToServer(float DesyncThresholdSeconds)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceMediaController:SynchronizeToServer", 4)
            UE_COPY_PROPERTY_CUSTOM(DesyncThresholdSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void Play()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceMediaController:Play", 0)
            UE_CALL_FUNCTION()
        }
        void OnRep_ServerStartTimeSeconds()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceMediaController:OnRep_ServerStartTimeSeconds", 0)
            UE_CALL_FUNCTION()
        }
        ALevelSequenceActor* GetSequence()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceMediaController:GetSequence", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ALevelSequenceActor*, 0x0)
        }
        UMediaComponent* GetMediaComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LevelSequence.LevelSequenceMediaController:GetMediaComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UMediaComponent*, 0x0)
        }
    };


}
