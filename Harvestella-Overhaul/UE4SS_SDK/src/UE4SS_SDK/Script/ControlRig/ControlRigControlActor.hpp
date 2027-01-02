#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class AActor;
    class UControlRig;
    class UMaterialInstanceDynamic;
    class UMaterialInterface;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x220
    // Size: 0x2B8 (unaligned: 0x2B8, alignment: 0x8)
    class RC_UE4SS_SDK_API AControlRigControlActor : public WSDK::AActor
    {
    public:
        // Properties.
        AActor* ActorToTrack{}; // 0x220
        TSubclassOf<UControlRig> ControlRigClass{}; // 0x228
        bool bRefreshOnTick{}; // 0x230
        bool bIsSelectable{}; // 0x231
        uint8 padding_1[0x6]{}; // 0x232
        UMaterialInterface* MaterialOverride{}; // 0x238
        FString ColorParameter{}; // 0x240
        bool bCastShadows{}; // 0x250
        uint8 padding_2[0x7]{}; // 0x251
        USceneComponent* ActorRootComponent{}; // 0x258
        UControlRig* ControlRig{}; // 0x260
        TArray<FName> ControlNames{}; // 0x268
        TArray<FTransform> GizmoTransforms{}; // 0x278
        TArray<UStaticMeshComponent*> Components{}; // 0x288
        TArray<UMaterialInstanceDynamic*> Materials{}; // 0x298
        FName ColorParameterName{}; // 0x2A8
        uint8 padding_3[0x8]{}; // 0x2B0

        // Functions.
        void Refresh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigControlActor:Refresh", 0)
            UE_CALL_FUNCTION()
        }
        void Clear()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/ControlRig.ControlRigControlActor:Clear", 0)
            UE_CALL_FUNCTION()
        }
    };


}
