#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EElevatorMoveMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;
    class UArrowComponent;
    class UBillboardComponent;
    class UBoxComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UWidgetComponent;

    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x26D, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_WorldMapExitPointAirShip_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        UBillboardComponent* Billboard{}; // 0x228
        UWidgetComponent* Widget{}; // 0x230
        UBoxComponent* Area{}; // 0x238
        UArrowComponent* Arrow{}; // 0x240
        USceneComponent* ExitPoint{}; // 0x248
        USceneComponent* DefaultSceneRoot{}; // 0x250
        bool bInnerArea{}; // 0x258
        uint8 padding_1[0x3]{}; // 0x259
        FName MapID{}; // 0x25C
        FName EventId{}; // 0x264
        bool bEnable{}; // 0x26C

        // Functions.
        void CanPlayerAction(AShinsenCharacter* Player, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:CanPlayerAction", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0xC)
        }
        void CanPlayerActionEx(AShinsenCharacter* Player, FKey Key, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:CanPlayerActionEx", 40)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0x24)
        }
        bool GetActionTextEx(TArray<FButtonAndText>& ButtonAndTexts, FText& TargetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:GetActionTextEx", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonAndTexts, TArray<FButtonAndText>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetName, FText, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void IsInnerArea(bool& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:IsInnerArea", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, bool, 0x0)
        }
        void GetExitLocation(FVector& ExitLocation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:GetExitLocation", 12)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ExitLocation, FVector, 0x0)
        }
        void SetGamma(float Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:SetGamma", 4)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateState()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:UpdateState", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_WorldMapExitPointAirShip_Area_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:BndEvt__BP_WorldMapExitPointAirShip_Area_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__BP_WorldMapExitPointAirShip_Area_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:BndEvt__BP_WorldMapExitPointAirShip_Area_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetElevatorMoveMode(EElevatorMoveMode Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:SetElevatorMoveMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EElevatorMoveMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunctionEx(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:InputActionFunctionEx", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void SetDispLandingPointMarker(bool NewHidden)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:SetDispLandingPointMarker", 1)
            UE_COPY_PROPERTY_CUSTOM(NewHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteAction(int32 Type)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:ExecuteAction", 4)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_WorldMapExitPointAirShip(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapObj/BP_WorldMapExitPointAirShip.BP_WorldMapExitPointAirShip_C:ExecuteUbergraph_BP_WorldMapExitPointAirShip", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
