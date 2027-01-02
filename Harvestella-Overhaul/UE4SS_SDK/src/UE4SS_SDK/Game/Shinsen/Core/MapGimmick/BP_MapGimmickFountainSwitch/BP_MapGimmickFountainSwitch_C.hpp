#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickFountainSwitch.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UCapsuleComponent;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2A0
    // Size: 0x300 (unaligned: 0x2FA, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapGimmickFountainSwitch_C : public WSDK::AShinsenMapGimmickFountainSwitch
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2A0
        UCapsuleComponent* Capsule{}; // 0x2A8
        UStaticMeshComponent* StaticMesh{}; // 0x2B0
        USphereComponent* SphereInnerArea{}; // 0x2B8
        USphereComponent* FoundCheckArea{}; // 0x2C0
        USceneComponent* DefaultSceneRoot{}; // 0x2C8
        TSoftObjectPtr<UObject> SwitchObject{}; // 0x2D0
        bool bInnerArea{}; // 0x2F8
        bool bDirectionValid{}; // 0x2F9

        // Functions.
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void SetPreviewMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:SetPreviewMesh", 0)
            UE_CALL_FUNCTION()
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_171074C9447695874196B8A216015AF5(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:OnLoaded_171074C9447695874196B8A216015AF5", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__InnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:BndEvt__InnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__InnerArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:BndEvt__InnerArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void SetSwitchMaterial()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:SetSwitchMaterial", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MapGimmickFountainSwitch(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MapGimmickFountainSwitch.BP_MapGimmickFountainSwitch_C:ExecuteUbergraph_BP_MapGimmickFountainSwitch", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
