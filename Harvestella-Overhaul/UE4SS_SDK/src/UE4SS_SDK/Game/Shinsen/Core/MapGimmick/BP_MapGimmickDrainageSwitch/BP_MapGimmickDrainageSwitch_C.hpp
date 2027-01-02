#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickDrainageSwitch.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class AStaticMeshActor;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A0
    // Size: 0x360 (unaligned: 0x360, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapGimmickDrainageSwitch_C : public WSDK::AShinsenMapGimmickDrainageSwitch
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A0
        UStaticMeshComponent* StaticMesh{}; // 0x2A8
        USphereComponent* FoundCheckArea{}; // 0x2B0
        USphereComponent* SphereInnerArea{}; // 0x2B8
        USceneComponent* DefaultSceneRoot{}; // 0x2C0
        TSoftObjectPtr<UObject> SwitchObject{}; // 0x2C8
        bool bInnerArea{}; // 0x2F0
        uint8 padding_1[0x3]{}; // 0x2F1
        FName EventId{}; // 0x2F4
        uint8 padding_2[0x4]{}; // 0x2FC
        TMap<AStaticMeshActor*, float> WaterSurfaceMeshActors{}; // 0x300
        float HeightOffset{}; // 0x350
        float MoveTime{}; // 0x354
        bool bMoving{}; // 0x358
        uint8 padding_3[0x3]{}; // 0x359
        float MoveTimeMax{}; // 0x35C

        // Functions.
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_71E7EC574DBF53F2A41EB394ACBA65CE(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:OnLoaded_71E7EC574DBF53F2A41EB394ACBA65CE", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetSwitchMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:SetSwitchMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__SphereInnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:BndEvt__SphereInnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__SphereInnerArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:BndEvt__SphereInnerArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void SetDrained()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:SetDrained", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapGimmickDrainageSwitch(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickDrainageSwitch.BP_MapGimmickDrainageSwitch_C:ExecuteUbergraph_BP_MapGimmickDrainageSwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
