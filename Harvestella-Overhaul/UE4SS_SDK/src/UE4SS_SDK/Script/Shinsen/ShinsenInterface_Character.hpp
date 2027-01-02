#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EAnimationMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterColorChangeGroup.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatus.hpp>
#include <UE4SS_SDK/Script/Shinsen/CharacterStatusEffectInfo.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterAIAttackTargetType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterAttr.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterInputBuffer.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterJobType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterRootMotion.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterSpawnType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EVehicleType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterJobSlot.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class APawn;
    class AShinsenCharacter;
    class AShinsenRoutePoint;
    class UAnimationAsset;
    class UBehaviorTree;
    class UCurveFloat;
    class UObject;
    class UPrimitiveComponent;
    class UShinsenAnimNotifyVariableComponent;
    class UShinsenCharacterVoiceComponent;
    class UStaticMeshComponent;
    class UTexture2D;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Character : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void WateredFarmBlock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:WateredFarmBlock", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMarkerSubID(int32 SubID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:UpdateMarkerSubID", 4)
            UE_COPY_PROPERTY_CUSTOM(SubID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void TurnToRotation(float InTime, float InRotationRate, FRotator& InRotation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:TurnToRotation", 20)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRotationRate, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InRotation, FRotator, 0x8)
        }
        void TurnToLocation(float InTime, float InRotationRate, FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:TurnToLocation", 20)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRotationRate, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
        }
        void TurnInterpToActor(AActor* InActor, float InDeltaTime, float InSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:TurnInterpToActor", 16)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSpeed, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void StopSequenceCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopSequenceCamera", 0)
            UE_CALL_FUNCTION()
        }
        bool StopMoveModeFly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopMoveModeFly", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void StopFarmActionChargedFairyEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopFarmActionChargedFairyEffect", 0)
            UE_CALL_FUNCTION()
        }
        void StopFaceRotationRotSpeed(float RotSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopFaceRotationRotSpeed", 4)
            UE_COPY_PROPERTY_CUSTOM(RotSpeed, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopFaceRotation(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopFaceRotation", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopColorChangeFromAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopColorChangeFromAnimation", 0)
            UE_CALL_FUNCTION()
        }
        void StopColorChange(int32 ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopColorChange", 4)
            UE_COPY_PROPERTY_CUSTOM(ID, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void StopAIMovement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopAIMovement", 0)
            UE_CALL_FUNCTION()
        }
        void StopAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StopAI", 0)
            UE_CALL_FUNCTION()
        }
        void StatusRecovery()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StatusRecovery", 0)
            UE_CALL_FUNCTION()
        }
        void StatusEffectRecovery()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StatusEffectRecovery", 0)
            UE_CALL_FUNCTION()
        }
        void StartWeaponAlphaFadeOut(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartWeaponAlphaFadeOut", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartWeaponAlphaFadeIn(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartWeaponAlphaFadeIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartStagingForDeathNpc(float BlackTime, float FadeTime, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartStagingForDeathNpc", 20)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(FadeTime, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void StartStagingForDeath(float BlackTime, float DissolveTime, FLinearColor DissolveColor, float SpriteRate, float DustRate, float AuraRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartStagingForDeath", 36)
            UE_COPY_PROPERTY_CUSTOM(BlackTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DissolveTime, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.B, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, DissolveColor.A, 0x8, 0xC)
            UE_COPY_PROPERTY_CUSTOM(SpriteRate, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(DustRate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(AuraRate, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void StartMaterialDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartMaterialDead", 0)
            UE_CALL_FUNCTION()
        }
        void StartMaterialAppear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartMaterialAppear", 0)
            UE_CALL_FUNCTION()
        }
        void StartMasterAlphaFadeOut(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartMasterAlphaFadeOut", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMasterAlphaFadeIn(float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartMasterAlphaFadeIn", 4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartMasterAlphaFade(float StartRate, float EndRate, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartMasterAlphaFade", 12)
            UE_COPY_PROPERTY_CUSTOM(StartRate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndRate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void StartJumpInterval()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartJumpInterval", 0)
            UE_CALL_FUNCTION()
        }
        int32 StartFresnelColorFadeOut(FLinearColor Color, float Time, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorFadeOut", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x15)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x1C)
        }
        int32 StartFresnelColorFadeIn(FLinearColor Color, float Time, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorFadeIn", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x15)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x1C)
        }
        int32 StartFresnelColorFade(FLinearColor Color, float StartRate, float EndRate, float Time, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorFade", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(StartRate, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndRate, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x1D)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        int32 StartFresnelColorChangeRateCurveSimple(FLinearColor Color, UCurveFloat* Curve, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorChangeRateCurveSimple", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        int32 StartFresnelColorChangeRateCurve(FLinearColor Color, UCurveFloat* Curve, float Speed, float Multiplier, int32 LoopCount, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorChangeRateCurve", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Multiplier, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x24)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x25)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x28)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x2C)
        }
        int32 StartFresnelColorChangeRate(FLinearColor Color, float Rate, float Time, bool bForce, bool bWeaponOnly, float Exp)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFresnelColorChangeRate", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x19)
            UE_COPY_PROPERTY_CUSTOM(Exp, float, 0x1C)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        bool StartFishing(AActor* FishingPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFishing", 9)
            UE_COPY_PROPERTY_CUSTOM(FishingPoint, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void StartFarmActionChargedFairyEffect(EFarmAction Action)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartFarmActionChargedFairyEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
        }
        void StartColorChangeFromAnimation(FCharacterColorChangeGroup& Param, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartColorChangeFromAnimation", 201)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xC8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeGroup, 0x0)
        }
        int32 StartColorChange(FCharacterColorChangeGroup& Param, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartColorChange", 208)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0xC8)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xC9)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FCharacterColorChangeGroup, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xCC)
        }
        void StartBlurEffect(float Time, float Amount, float Density, float Radius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBlurEffect", 16)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Amount, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Density, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Radius, float, 0xC)
            UE_CALL_FUNCTION()
        }
        int32 StartBaseColorFadeOut(FLinearColor Color, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBaseColorFadeOut", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x15)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        int32 StartBaseColorFadeIn(FLinearColor Color, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBaseColorFadeIn", 28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x15)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x18)
        }
        int32 StartBaseColorFade(FLinearColor Color, float StartRate, float EndRate, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBaseColorFade", 36)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(StartRate, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(EndRate, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x1D)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x20)
        }
        int32 StartBaseColorChangeRateCurve(FLinearColor Color, UCurveFloat* Curve, float Speed, int32 LoopCount, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBaseColorChangeRateCurve", 40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x18)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x21)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x24)
        }
        int32 StartBaseColorChangeRate(FLinearColor Color, float Rate, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartBaseColorChangeRate", 32)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Color.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x14)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x19)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x1C)
        }
        int32 StartAlphaFadeOut(float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaFadeOut", 12)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 StartAlphaFadeIn(float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaFadeIn", 12)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x5)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 StartAlphaFade(float StartRate, float EndRate, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaFade", 20)
            UE_COPY_PROPERTY_CUSTOM(StartRate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(EndRate, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        int32 StartAlphaChangeRateCurveSimple(UCurveFloat* Curve, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaChangeRateCurveSimple", 16)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        int32 StartAlphaChangeRateCurve(UCurveFloat* Curve, float Speed, int32 LoopCount, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaChangeRateCurve", 24)
            UE_COPY_PROPERTY_CUSTOM(Curve, UCurveFloat*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Speed, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(LoopCount, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x11)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x14)
        }
        int32 StartAlphaChangeRate(float Rate, float Time, bool bForce, bool bWeaponOnly)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:StartAlphaChangeRate", 16)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(bForce, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bWeaponOnly, bool, 0x9)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0xC)
        }
        void SetWeaponMeshesVisibility(bool InVisibility)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetWeaponMeshesVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWalkSpeedMaxRate(float InRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetWalkSpeedMaxRate", 4)
            UE_COPY_PROPERTY_CUSTOM(InRate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetWalkSpeedMax(float InWalkSpeedMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetWalkSpeedMax", 4)
            UE_COPY_PROPERTY_CUSTOM(InWalkSpeedMax, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetVehicleType(EVehicleType VehicleType, bool bAdjustLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetVehicleType", 2)
            UE_COPY_PROPERTY_CUSTOM(VehicleType, EVehicleType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bAdjustLocation, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetSlipperyMoving(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetSlipperyMoving", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSensingManual()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetSensingManual", 0)
            UE_CALL_FUNCTION()
        }
        void SetRootMotionMovementEnable(bool Enable, ECharacterRootMotion InRootMotion)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetRootMotionMovementEnable", 2)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InRootMotion, ECharacterRootMotion, 0x1)
            UE_CALL_FUNCTION()
        }
        void SetQuestMarker(EMapIconType Type, bool bDisp, bool bDispSignBoard, FName QuestID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetQuestMarker", 12)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDisp, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(bDispSignBoard, bool, 0x2)
            UE_COPY_PROPERTY_CUSTOM(QuestID, FName, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMoveModeFly(float FlyTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMoveModeFly", 4)
            UE_COPY_PROPERTY_CUSTOM(FlyTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMon003BodyEmissivePower(float InVal, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMon003BodyEmissivePower", 8)
            UE_COPY_PROPERTY_CUSTOM(InVal, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMon003BodyEmissiveColor(FLinearColor InColor, float InTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMon003BodyEmissiveColor", 20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.B, 0x0, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x0, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InTime, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void SetMeshMaterialVectorParamater(FString& SlotName, FString& ParamName, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMeshMaterialVectorParamater", 44)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x10)
            UE_COPY_VECTOR(Value, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetMeshMaterialScalarParamater(FString& SlotName, FString& ParamName, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMeshMaterialScalarParamater", 36)
            UE_COPY_PROPERTY_CUSTOM(SlotName, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ParamName, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void SetMasterAlphaRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetMasterAlphaRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInputBufferAccepting(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetInputBufferAccepting", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetInputBuffer(ECharacterInputBuffer InValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetInputBuffer", 1)
            UE_COPY_PROPERTY_CUSTOM(InValue, ECharacterInputBuffer, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraTurnReverse(bool Reverse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraTurnReverse", 1)
            UE_COPY_PROPERTY_CUSTOM(Reverse, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraTurnRateLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraTurnRateLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraTurnRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraTurnRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraLookUpReverse(bool Reverse)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraLookUpReverse", 1)
            UE_COPY_PROPERTY_CUSTOM(Reverse, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraLookUpRate(float Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraLookUpRate", 4)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFollowCameraLookUpLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFollowCameraLookUpLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldToBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFieldToBattle", 0)
            UE_CALL_FUNCTION()
        }
        void SetFarmActionType(EFarmAction Type)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFarmActionType", 1)
            UE_COPY_PROPERTY_CUSTOM(Type, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFaceRotationRotSpeed(FRotator Rotation, float RotSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceRotationRotSpeed", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(RotSpeed, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFaceRotation(FRotator Rotation, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceRotation", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Pitch, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Yaw, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Rotation.Roll, 0x0, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFaceLookLocationRotSpeed(FVector Location, float RotSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceLookLocationRotSpeed", 16)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RotSpeed, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFaceLookLocation(FVector Location, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceLookLocation", 16)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0xC)
            UE_CALL_FUNCTION()
        }
        void SetFaceLookCharacterRotSpeed(AShinsenCharacter* Character, float RotSpeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceLookCharacterRotSpeed", 12)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RotSpeed, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetFaceLookCharacter(AShinsenCharacter* Character, float Time)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetFaceLookCharacter", 12)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Time, float, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEnemyMainTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetEnemyMainTarget", 0)
            UE_CALL_FUNCTION()
        }
        void SetEnableSprint(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetEnableSprint", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableRotationYaw(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetEnableRotationYaw", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableMon003BodyEmissivePowerAutoWink(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetEnableMon003BodyEmissivePowerAutoWink", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEnableHideCharacterByCameraDistance(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetEnableHideCharacterByCameraDistance", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetDefaultFriendBehaviorTree()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetDefaultFriendBehaviorTree", 0)
            UE_CALL_FUNCTION()
        }
        void SetBattleToField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleToField", 0)
            UE_CALL_FUNCTION()
        }
        void SetBattleNoStatusEffect(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleNoStatusEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleNoDamageEffect(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleNoDamageEffect", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleNoDamage(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleNoDamage", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleIgnoreTarget(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleIgnoreTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleIgnoreDamageReaction(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleIgnoreDamageReaction", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleFieldGaugeEnemyForceHide(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleFieldGaugeEnemyForceHide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleFieldDamageNumberForceHide(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleFieldDamageNumberForceHide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetBattleFieldBreakGaugeForceHide(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetBattleFieldBreakGaugeForceHide", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAnimationMode(TEnumAsByte<EAnimationMode::Type> InAnimationMode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAnimationMode", 1)
            UE_COPY_PROPERTY_CUSTOM(InAnimationMode, TEnumAsByte<EAnimationMode::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetAITerritoryReturning(bool bInFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAITerritoryReturning", 1)
            UE_COPY_PROPERTY_CUSTOM(bInFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool SetAIPlayerFollowTeleport(float InDistMin, float InDistMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAIPlayerFollowTeleport", 9)
            UE_COPY_PROPERTY_CUSTOM(InDistMin, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InDistMax, float, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetAIEnemyWalkSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAIEnemyWalkSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void SetAIEnemyChaseSpeed()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAIEnemyChaseSpeed", 0)
            UE_CALL_FUNCTION()
        }
        void SetAICrowdSimulationEnabled(bool InFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SetAICrowdSimulationEnabled", 1)
            UE_COPY_PROPERTY_CUSTOM(InFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SearchFieldActionTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SearchFieldActionTarget", 0)
            UE_CALL_FUNCTION()
        }
        void SaveCurrentTransformSubmarine()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SaveCurrentTransformSubmarine", 0)
            UE_CALL_FUNCTION()
        }
        void SaveCurrentTransformAirShip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:SaveCurrentTransformAirShip", 0)
            UE_CALL_FUNCTION()
        }
        void RunAIField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RunAIField", 0)
            UE_CALL_FUNCTION()
        }
        void RunAIBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RunAIBattle", 0)
            UE_CALL_FUNCTION()
        }
        void RunAI(UBehaviorTree* InBehaviorTree)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RunAI", 8)
            UE_COPY_PROPERTY_CUSTOM(InBehaviorTree, UBehaviorTree*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResumeAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ResumeAI", 0)
            UE_CALL_FUNCTION()
        }
        void RestartAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RestartAI", 0)
            UE_CALL_FUNCTION()
        }
        void ResetWalkSpeedMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ResetWalkSpeedMax", 0)
            UE_CALL_FUNCTION()
        }
        void ResetFollowCameraRotation(bool bInForceReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ResetFollowCameraRotation", 1)
            UE_COPY_PROPERTY_CUSTOM(bInForceReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetFarmActionCharge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ResetFarmActionCharge", 0)
            UE_CALL_FUNCTION()
        }
        void ResetAIPatrolIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ResetAIPatrolIndex", 0)
            UE_CALL_FUNCTION()
        }
        bool RemoveStatusEffectType(FString& InCharStatusEffectTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RemoveStatusEffectType", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectTypeID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool RemoveStatusEffectManual(FString& InCharStatusEffectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RemoveStatusEffectManual", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool RemoveStatusEffect(FString& InCharStatusEffectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RemoveStatusEffect", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void RemoveFriend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RemoveFriend", 0)
            UE_CALL_FUNCTION()
        }
        void RemoveCommonActionTarget(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:RemoveCommonActionTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReleaseAllInput()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ReleaseAllInput", 0)
            UE_CALL_FUNCTION()
        }
        void PlayTurnAnimation(float Rotation, float PlayRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayTurnAnimation", 8)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PlayRate, float, 0x4)
            UE_CALL_FUNCTION()
        }
        bool PlayThrowFishingFloat()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayThrowFishingFloat", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PlaySequenceCamera(TSoftObjectPtr<UObject>& Sequence, AActor* InActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlaySequenceCamera", 48)
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x28)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Sequence, TSoftObjectPtr<UObject>, 0x0)
        }
        void PlaySeFarmSprinkle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlaySeFarmSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        bool PlayRiseFishingFloat(bool bIsHit)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayRiseFishingFloat", 2)
            UE_COPY_PROPERTY_CUSTOM(bIsHit, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1)
        }
        bool PlayFishingHitAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayFishingHitAction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PlayFishingFailAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayFishingFailAction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool PlayFishingCatchAction()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayFishingCatchAction", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void PlayAnimation(UAnimationAsset* InAsset, bool bInLooping)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PlayAnimation", 9)
            UE_COPY_PROPERTY_CUSTOM(InAsset, UAnimationAsset*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInLooping, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void PauseColorChange(bool bPause)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PauseColorChange", 1)
            UE_COPY_PROPERTY_CUSTOM(bPause, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void PauseAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:PauseAI", 0)
            UE_CALL_FUNCTION()
        }
        void MakeAINoise(float InLoudness)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:MakeAINoise", 4)
            UE_COPY_PROPERTY_CUSTOM(InLoudness, float, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsWeaponMeshesVisibility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsWeaponMeshesVisibility", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsTurn()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsTurn", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusStaminaZero()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusStaminaZero", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusStaminaMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusStaminaMax", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusRecoverableStamina()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusRecoverableStamina", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusRecoverableHp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusRecoverableHp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusHpMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusHpMax", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusDpsGaugeActive()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusDpsGaugeActive", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusDead()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusDead", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreaking34()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreaking34", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreaking23()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreaking23", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreaking12()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreaking12", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreakEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreakEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreak4Disp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreak4Disp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreak3Disp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreak3Disp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreak2Disp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreak2Disp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsStatusBreak1Disp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsStatusBreak1Disp", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSprint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSprint", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpawnTypePlayer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSpawnTypePlayer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpawnTypeNpc()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSpawnTypeNpc", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSpawnTypeEnemy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSpawnTypeEnemy", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSlipperyMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSlipperyMoving", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSkillEnabledU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSkillEnabledU", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSkillEnabledR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSkillEnabledR", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSkillEnabledL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSkillEnabledL", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsSkillEnabledB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsSkillEnabledB", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsPlayingTurnAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsPlayingTurnAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMoveModeFly()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsMoveModeFly", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMoveEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsMoveEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMonsterTypeFear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsMonsterTypeFear", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsMapChangeDisabledOnAirShip()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsMapChangeDisabledOnAirShip", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsLockOnTargetEnabled(APawn* InTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsLockOnTargetEnabled", 9)
            UE_COPY_PROPERTY_CUSTOM(InTarget, APawn*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsJobParamsLoading()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsJobParamsLoading", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsJobChangeAvailable()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsJobChangeAvailable", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInputBufferAccepting()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsInputBufferAccepting", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFollowCameraTurnReverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFollowCameraTurnReverse", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFollowCameraLookUpReverse()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFollowCameraLookUpReverse", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFieldToBattleEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFieldToBattleEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFalling()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFalling", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsFaceRotationMoving()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsFaceRotationMoving", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsExistStatusEffectType(FString& InCharStatusEffectTypeID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsExistStatusEffectType", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectTypeID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsExistStatusEffect(FString& InCharStatusEffectID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsExistStatusEffect", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsEnableRotationYaw()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsEnableRotationYaw", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IsCommonActionTargetWithinRange(AActor* TargetActor, float RadiusOffset, bool& Return, float& Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsCommonActionTargetWithinRange", 20)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RadiusOffset, float, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x10)
        }
        void IsCommonActionLocationWithinRange(FVector TargetLocation, float RadiusOffset, bool& Return, float& Distance)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsCommonActionLocationWithinRange", 24)
            UE_COPY_VECTOR(TargetLocation, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RadiusOffset, float, 0xC)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Distance, float, 0x14)
        }
        bool IsCharacterModeField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsCharacterModeField", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharacterModeFarm()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsCharacterModeFarm", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsCharacterModeBattle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsCharacterModeBattle", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBattleToFieldEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsBattleToFieldEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBattleFieldGaugeEnemyForceHide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsBattleFieldGaugeEnemyForceHide", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBattleFieldBreakGaugeForceHide()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsBattleFieldBreakGaugeForceHide", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsBattleAreaIds(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsBattleAreaIds", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsAttackPlaying()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAttackPlaying", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAITerritoryReturnStart()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAITerritoryReturnStart", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAITerritoryReturning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAITerritoryReturning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAIRunning()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAIRunning", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAIPlayerFollowAcceptanceRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAIPlayerFollowAcceptanceRadius", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAIPersonalSpaceInvaded(float InDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAIPersonalSpaceInvaded", 5)
            UE_COPY_PROPERTY_CUSTOM(InDist, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        bool IsAIPaused()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAIPaused", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAIOutOfNavimesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAIOutOfNavimesh", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAICrowdSimulationEnabled()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAICrowdSimulationEnabled", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsAI()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IsAI", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void IncAIPatrolIndex()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:IncAIPatrolIndex", 0)
            UE_CALL_FUNCTION()
        }
        bool HealStatusStamina(int32 InAdd, bool bEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:HealStatusStamina", 6)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEffect, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        bool HealStatusHp(int32 InAdd, bool bEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:HealStatusHp", 6)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bEffect, bool, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x5)
        }
        UStaticMeshComponent* GetWeaponStaticMesheR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetWeaponStaticMesheR", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMeshComponent*, 0x0)
        }
        UStaticMeshComponent* GetWeaponStaticMesheL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetWeaponStaticMesheL", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UStaticMeshComponent*, 0x0)
        }
        TArray<UTexture2D*> GetWeakAttrIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetWeakAttrIcons", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UTexture2D*>, 0x0)
        }
        void GetWalkSpeedMax(float& WalkSpeedMax)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetWalkSpeedMax", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WalkSpeedMax, float, 0x0)
        }
        float GetTimeElapseRateInWorldMap()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetTimeElapseRateInWorldMap", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetStatusStomachRateS32()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusStomachRateS32", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetStatusStomachRateF32()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusStomachRateF32", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusStaminaRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusStaminaRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetStatusNowStamina()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowStamina", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusNowHp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowHp", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusNowBreakPoint4()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowBreakPoint4", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusNowBreakPoint3()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowBreakPoint3", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusNowBreakPoint2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowBreakPoint2", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusNowBreakPoint1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNowBreakPoint1", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FCharacterStatus GetStatusNow()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusNow", 308)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterStatus, 0x0)
        }
        int32 GetStatusMaxStamina()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxStamina", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusMaxHp()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxHp", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusMaxBreakPoint4()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxBreakPoint4", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusMaxBreakPoint3()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxBreakPoint3", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusMaxBreakPoint2()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxBreakPoint2", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetStatusMaxBreakPoint1()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMaxBreakPoint1", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FCharacterStatus GetStatusMax()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusMax", 308)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterStatus, 0x0)
        }
        FString GetStatusLevelString()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusLevelString", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        float GetStatusHpRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusHpRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        TArray<FCharacterStatusEffectInfo> GetStatusEffectInfos()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusEffectInfos", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FCharacterStatusEffectInfo>, 0x0)
        }
        TArray<UTexture2D*> GetStatusEffectIcons()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusEffectIcons", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UTexture2D*>, 0x0)
        }
        float GetStatusDpsGaugeRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusDpsGaugeRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusBreakTimer4Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakTimer4Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusBreakTimer3Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakTimer3Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusBreakTimer2Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakTimer2Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusBreakTimer1Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakTimer1Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetStatusBreakPoint4Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint4Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ECharacterAttr GetStatusBreakPoint4Attr()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint4Attr", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterAttr, 0x0)
        }
        float GetStatusBreakPoint3Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint3Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ECharacterAttr GetStatusBreakPoint3Attr()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint3Attr", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterAttr, 0x0)
        }
        float GetStatusBreakPoint2Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint2Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ECharacterAttr GetStatusBreakPoint2Attr()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint2Attr", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterAttr, 0x0)
        }
        float GetStatusBreakPoint1Rate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint1Rate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        ECharacterAttr GetStatusBreakPoint1Attr()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakPoint1Attr", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterAttr, 0x0)
        }
        int32 GetStatusBreakNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetStatusBreakMulti()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakMulti", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetStatusBreakCenterNum()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBreakCenterNum", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        FCharacterStatus GetStatusBase()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetStatusBase", 308)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FCharacterStatus, 0x0)
        }
        ECharacterSpawnType GetSpawnType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSpawnType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterSpawnType, 0x0)
        }
        FVector GetSpawnLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSpawnLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        FString GetSkillIconPathU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillIconPathU", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetSkillIconPathR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillIconPathR", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetSkillIconPathL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillIconPathL", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        FString GetSkillIconPathB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillIconPathB", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        float GetSkillCoolTimerRateU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillCoolTimerRateU", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSkillCoolTimerRateR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillCoolTimerRateR", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSkillCoolTimerRateL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillCoolTimerRateL", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetSkillCoolTimerRateB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSkillCoolTimerRateB", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        void GetSavedSubmarineTransform(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSavedSubmarineTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        void GetSavedAirShipTransform(FTransform& Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetSavedAirShipTransform", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        void GetLookLocationAndRate(bool& bValid, FVector& Location, float& Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetLookLocationAndRate", 20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x10)
        }
        void GetLookAtParamater(bool& bValid, FVector& Location, float& Roll, float& Rate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetLookAtParamater", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Location, FVector, 0x4)
            UE_COPY_OUT_PROPERTY_CUSTOM(Roll, float, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x14)
        }
        TArray<AShinsenCharacter*> GetLockOnTargetCandidateArray()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetLockOnTargetCandidateArray", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<AShinsenCharacter*>, 0x0)
        }
        ECharacterJobType GetJobType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterJobType, 0x0)
        }
        FShinsenCharacterJobSlot GetJobSlotU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotU", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FShinsenCharacterJobSlot, 0x0)
        }
        FShinsenCharacterJobSlot GetJobSlotR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotR", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FShinsenCharacterJobSlot, 0x0)
        }
        FShinsenCharacterJobSlot GetJobSlotL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotL", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FShinsenCharacterJobSlot, 0x0)
        }
        float GetJobSlotCoolTimerRateU()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotCoolTimerRateU", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetJobSlotCoolTimerRateR()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotCoolTimerRateR", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetJobSlotCoolTimerRateL()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotCoolTimerRateL", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetJobSlotCoolTimerRateB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotCoolTimerRateB", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FShinsenCharacterJobSlot GetJobSlotB()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetJobSlotB", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FShinsenCharacterJobSlot, 0x0)
        }
        ECharacterInputBuffer GetInputBuffer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetInputBuffer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterInputBuffer, 0x0)
        }
        int32 GetFollowCameraTurnRateLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFollowCameraTurnRateLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        float GetFollowCameraTurnRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFollowCameraTurnRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetFollowCameraLookUpRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFollowCameraLookUpRate", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        int32 GetFollowCameraLookUpLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFollowCameraLookUpLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetFishingStamina()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFishingStamina", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        EFarmAction GetFarmActionType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFarmActionType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFarmAction, 0x0)
        }
        int32 GetFarmActionStamina(EFarmAction Action)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFarmActionStamina", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        void GetFarmActionChargeLevelMax(EFarmAction Action, int32& MaxLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetFarmActionChargeLevelMax", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(MaxLevel, int32, 0x4)
        }
        TArray<UPrimitiveComponent*> GetEnemyPushBackCollisions()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetEnemyPushBackCollisions", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UPrimitiveComponent*>, 0x0)
        }
        AActor* GetCommonActionTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetCommonActionTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        float GetCollisionRadius(AActor* TargetActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetCollisionRadius", 12)
            UE_COPY_PROPERTY_CUSTOM(TargetActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x8)
        }
        FString GetCharName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetCharName", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        UShinsenCharacterVoiceComponent* GetCharacterVoiceComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetCharacterVoiceComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenCharacterVoiceComponent*, 0x0)
        }
        ECharacterMode GetCharacterMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetCharacterMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ECharacterMode, 0x0)
        }
        AShinsenCharacter* GetBattleTargetAI(ECharacterAIAttackTargetType InTargetType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetBattleTargetAI", 16)
            UE_COPY_PROPERTY_CUSTOM(InTargetType, ECharacterAIAttackTargetType, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x8)
        }
        AShinsenCharacter* GetBattleTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetBattleTarget", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x0)
        }
        AActor* GetAttachedQuestMarker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAttachedQuestMarker", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x0)
        }
        UShinsenAnimNotifyVariableComponent* GetAnimNotifyVariableComponent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAnimNotifyVariableComponent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UShinsenAnimNotifyVariableComponent*, 0x0)
        }
        bool GetAIWanderLocation(FVector& OutLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIWanderLocation", 13)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0xC)
        }
        float GetAITerritoryReturnRadiusEnd()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAITerritoryReturnRadiusEnd", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        AShinsenRoutePoint* GetAIRoutePoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIRoutePoint", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenRoutePoint*, 0x0)
        }
        float GetAIPlayerFollowStartRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIPlayerFollowStartRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAIPlayerFollowAcceptanceRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIPlayerFollowAcceptanceRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetAIPersonalSpaceInvadedDist()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIPersonalSpaceInvadedDist", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        FVector GetAIPersonalSpaceEscapePoint(float InDist)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIPersonalSpaceEscapePoint", 16)
            UE_COPY_PROPERTY_CUSTOM(InDist, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x4)
        }
        FVector GetAIPatrolLocation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIPatrolLocation", 12)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x0)
        }
        float GetAIMoveAspectRadius(float InRadius)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIMoveAspectRadius", 8)
            UE_COPY_PROPERTY_CUSTOM(InRadius, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float GetAIDamageRadius()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:GetAIDamageRadius", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        bool ForceStopFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ForceStopFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool ExecStatusEffectManual(FString& InCharStatusEffectID, bool bInForceEffect)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ExecStatusEffectManual", 18)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInForceEffect, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
        bool ExecStatusDamageFloor(int32 InDamage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ExecStatusDamageFloor", 5)
            UE_COPY_PROPERTY_CUSTOM(InDamage, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void ExecFarmActionChargedFairyEffect()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ExecFarmActionChargedFairyEffect", 0)
            UE_CALL_FUNCTION()
        }
        bool EndFishingAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:EndFishingAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void DebugSetCameraFov(float FOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:DebugSetCameraFov", 4)
            UE_COPY_PROPERTY_CUSTOM(FOV, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugSetCameraArmLength(float Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:DebugSetCameraArmLength", 4)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void DebugGetCameraFov(float& FOV)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:DebugGetCameraFov", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FOV, float, 0x0)
        }
        void DebugGetCameraArmLength(float& Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:DebugGetCameraArmLength", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Length, float, 0x0)
        }
        void DebugAddCameraArmLength(float Length)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:DebugAddCameraArmLength", 4)
            UE_COPY_PROPERTY_CUSTOM(Length, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ClearStatusDpsGauge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ClearStatusDpsGauge", 0)
            UE_CALL_FUNCTION()
        }
        void ClearMasterAlphaRate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ClearMasterAlphaRate", 0)
            UE_CALL_FUNCTION()
        }
        void ClearInputBuffer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ClearInputBuffer", 0)
            UE_CALL_FUNCTION()
        }
        void ClearEnemyMainTarget()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ClearEnemyMainTarget", 0)
            UE_CALL_FUNCTION()
        }
        void ClearColorChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:ClearColorChange", 0)
            UE_CALL_FUNCTION()
        }
        void CheckQuestMarker()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CheckQuestMarker", 0)
            UE_CALL_FUNCTION()
        }
        void CheckFarmActionCharge(EFarmAction Action, float DeltaSecond, bool& Charge, int32& Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CheckFarmActionCharge", 16)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(DeltaSecond, float, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Charge, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Level, int32, 0xC)
        }
        bool CanFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CanFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CanEditParty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CanEditParty", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool CancelFishing()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CancelFishing", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CancelFarmActionSprinkle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CancelFarmActionSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void CancelFarmActionCharge()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CancelFarmActionCharge", 0)
            UE_CALL_FUNCTION()
        }
        bool CanBrakeAnimation()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:CanBrakeAnimation", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void AsyncReloadJobParams()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AsyncReloadJobParams", 0)
            UE_CALL_FUNCTION()
        }
        void AdjustToFarmGridCoodinate()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AdjustToFarmGridCoodinate", 0)
            UE_CALL_FUNCTION()
        }
        int32 AddStatusStamina(int32 InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusStamina", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        int32 AddStatusHp(int32 InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusHp", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x4)
        }
        bool AddStatusEffect(FString& InCharStatusEffectID, AShinsenCharacter* InAttacker, bool InBreakTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusEffect", 26)
            UE_COPY_PROPERTY_CUSTOM(InCharStatusEffectID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttacker, AShinsenCharacter*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(InBreakTime, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x19)
        }
        float AddStatusBreakTimer4(float InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakTimer4", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float AddStatusBreakTimer3(float InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakTimer3", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float AddStatusBreakTimer2(float InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakTimer2", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        float AddStatusBreakTimer1(float InAdd)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakTimer1", 8)
            UE_COPY_PROPERTY_CUSTOM(InAdd, float, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x4)
        }
        int32 AddStatusBreakPoint4(int32 InAdd, ECharacterAttr InAttr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakPoint4", 12)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttr, ECharacterAttr, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 AddStatusBreakPoint3(int32 InAdd, ECharacterAttr InAttr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakPoint3", 12)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttr, ECharacterAttr, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 AddStatusBreakPoint2(int32 InAdd, ECharacterAttr InAttr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakPoint2", 12)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttr, ECharacterAttr, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        int32 AddStatusBreakPoint1(int32 InAdd, ECharacterAttr InAttr)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddStatusBreakPoint1", 12)
            UE_COPY_PROPERTY_CUSTOM(InAdd, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAttr, ECharacterAttr, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x8)
        }
        void AddFriend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddFriend", 0)
            UE_CALL_FUNCTION()
        }
        void AddCommonActionTarget(AActor* Actor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Character:AddCommonActionTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
