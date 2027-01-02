#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/SoftObjectPath.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/CollisionProfileName.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTreasureBox.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdTreasureBox.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USkeletalMeshComponent;
    class USphereComponent;

    // Super Size: 0x240
    // Size: 0x378 (unaligned: 0x371, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_TreasureBox_C : public WSDK::AShinsenTreasureBox
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x240
        USkeletalMeshComponent* PreviewSkeletalMesh{}; // 0x248
        USphereComponent* InnerArea{}; // 0x250
        USkeletalMeshComponent* SkeletalMesh{}; // 0x258
        USceneComponent* DefaultSceneRoot{}; // 0x260
        FSoftObjectPath SK_TreasureBox1{}; // 0x268
        FSoftObjectPath OpenAnimation{}; // 0x280
        FSoftObjectPath OpenedAnimation{}; // 0x298
        bool bFound{}; // 0x2B0
        uint8 padding_1[0x7]{}; // 0x2B1
        FMdTreasureBox MasterData{}; // 0x2B8
        FTimerHandle AnimationWaitTimer{}; // 0x360
        FCollisionProfileName CollisionProfileName{}; // 0x368
        bool bIgnoreCoverCollision{}; // 0x370

        // Functions.
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void OnLoaded_A95605F34652CD6B75D2029E4E35BC50(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:OnLoaded_A95605F34652CD6B75D2029E4E35BC50", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_6D6D12D742D50DCECC09E6B8B11E0A74(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:OnLoaded_6D6D12D742D50DCECC09E6B8B11E0A74", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__InnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:BndEvt__InnerArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:BndEvt__InnerArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void OnOpenAnimationWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:OnOpenAnimationWait", 0)
            UE_CALL_FUNCTION()
        }
        void OnOpenedAnimationWait()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:OnOpenedAnimationWait", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_TreasureBox(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_TreasureBox.BP_TreasureBox_C:ExecuteUbergraph_BP_TreasureBox", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
