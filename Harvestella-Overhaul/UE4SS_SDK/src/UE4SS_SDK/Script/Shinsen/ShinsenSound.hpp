#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSeadHandleBP.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELanguage.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UDataTable;
    class UObject;
    class USQEXSEADEventController;
    class USQEXSEADEventExecuter;
    class USQEXSEADSoundBank;
    class USceneComponent;

    // Super Size: 0x28
    // Size: 0xC8 (unaligned: 0xC8, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenSound : public WSDK::UObject
    {
    public:
        // Properties.
        FString BgmID{}; // 0x28
        FString BgmPath{}; // 0x38
        USQEXSEADSoundBank* SoundBankBgm{}; // 0x48
        USQEXSEADSoundBank* SoundBankBgmFadeOut{}; // 0x50
        uint8 padding_1[0x8]{}; // 0x58
        ELanguage VoiceLanguage{}; // 0x60
        uint8 padding_2[0x3]{}; // 0x61
        int32 VoiceType{}; // 0x64
        UDataTable* EventLabelTable{}; // 0x68
        USQEXSEADEventController* EventController{}; // 0x70
        TMap<FName, USQEXSEADEventExecuter*> EventExecuter{}; // 0x78

        // Functions.
        static bool StopByDelegate(UObject* InObject, FSQEXSeadHandleBP Handle, float FadeOutTime, FScriptDelegate OnFinished, FTimerHandle& TimerHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:StopByDelegate", 49)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeOutTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OnFinished, FScriptDelegate, 0x14)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TimerHandle, FTimerHandle, 0x28)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x30)
        }
        static void StopBgm_BP(float FadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:StopBgm_BP", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(FadeOutTime, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        void StopBgm(float InFadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:StopBgm", 4)
            UE_COPY_PROPERTY_CUSTOM(InFadeOutTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        static bool Stop(FSQEXSeadHandleBP InHandle, float InFadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:Stop", 13)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InFadeOutTime, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        static void SetVoiceType(int32 Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:SetVoiceType", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetVoiceLanguage(ELanguage Language)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:SetVoiceLanguage", 1)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(Language, ELanguage, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool SetSeadVolumeEnable(FName& Tag, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:SetSeadVolumeEnable", 10)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static bool SeadLayoutSoundEnable(FName& Tag, bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:SeadLayoutSoundEnable", 10)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Tag, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
        static FSQEXSeadHandleBP PlayVoiceAttached(USceneComponent* InComponent, FName InAttachSocketName, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlayVoiceAttached", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttachSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x18)
        }
        static FSQEXSeadHandleBP PlayVoice3D(UObject* InObject, FVector InLocation, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlayVoice3D", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_VECTOR(InLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x20)
        }
        static FSQEXSeadHandleBP PlayVoice2D(UObject* InObject, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlayVoice2D", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x10)
        }
        static FSQEXSeadHandleBP PlaySeAttached(USceneComponent* InComponent, FName InAttachSocketName, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlaySeAttached", 32)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InComponent, USceneComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttachSocketName, FName, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x18)
        }
        static FSQEXSeadHandleBP PlaySe3D(UObject* InObject, FVector InLocation, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlaySe3D", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_VECTOR(InLocation, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x18)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x20)
        }
        static FSQEXSeadHandleBP PlaySe2D(UObject* InObject, USQEXSEADSoundBank* InSoundBank)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlaySe2D", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FSQEXSeadHandleBP, 0x10)
        }
        void PlayBgm(FString& InBgmID, float InFadeTime, float InStartSeekTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PlayBgm", 24)
            UE_COPY_PROPERTY_CUSTOM(InBgmID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InStartSeekTime, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void PauseBgm(bool bInPause, float InFadeOutTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:PauseBgm", 8)
            UE_COPY_PROPERTY_CUSTOM(bInPause, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFadeOutTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        static bool Pause(FSQEXSeadHandleBP InHandle, bool bInPause, float InFadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:Pause", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(bInPause, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsValid(FSQEXSeadHandleBP InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:IsValid", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPlaying(FSQEXSeadHandleBP InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:IsPlaying", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool IsPausing(FSQEXSeadHandleBP InHandle)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:IsPausing", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        static bool isLoop(USQEXSEADSoundBank* InSoundBank, FName SoundName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:isLoop", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static float GetOptionVolumeMovie()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:GetOptionVolumeMovie", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static float GetDuration(USQEXSEADSoundBank* InSoundBank, FName SoundName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:GetDuration", 20)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(InSoundBank, USQEXSEADSoundBank*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(SoundName, FName, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x10)
        }
        static bool CallSeadEvent(FName& Label, bool bBegin)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenSound:CallSeadEvent", 10)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenSound")
            UE_COPY_PROPERTY_CUSTOM(bBegin, bool, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Label, FName, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x9)
        }
    };


}
