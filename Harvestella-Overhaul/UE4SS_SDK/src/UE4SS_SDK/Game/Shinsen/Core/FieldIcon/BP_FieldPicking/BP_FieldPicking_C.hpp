#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFieldPicking.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class AActor;
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class USphereComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2F8
    // Size: 0x340 (unaligned: 0x340, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FieldPicking_C : public WSDK::AShinsenFieldPicking
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        USphereComponent* Sphere{}; // 0x300
        UStaticMeshComponent* Pole{}; // 0x308
        UStaticMeshComponent* Target{}; // 0x310
        UStaticMeshComponent* IconBack{}; // 0x318
        UStaticMeshComponent* Icon{}; // 0x320
        USceneComponent* DefaultSceneRoot{}; // 0x328
        UMaterialInstanceDynamic* DMI_Icon{}; // 0x330
        UMaterialInstanceDynamic* DMI_IconBack{}; // 0x338

        // Functions.
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void SetTargetVisibility(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:SetTargetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetTargetVisibility(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:ResetTargetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void DrawIconTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:DrawIconTexture", 0)
            UE_CALL_FUNCTION()
        }
        void VisibleTarget(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:VisibleTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnGetEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:SpawnGetEffect", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveActorBeginOverlap(AActor* OtherActor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:ReceiveActorBeginOverlap", 8)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void CancelUpdateSubID()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:CancelUpdateSubID", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FieldPicking(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldPicking.BP_FieldPicking_C:ExecuteUbergraph_BP_FieldPicking", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
