#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/InputCore/Key.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSeadHandleBP.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapGimmickMonolightWarp.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdAreaWarp.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_MonolightWarp_C;
    class AShinsenCharacter;
    class UArrowComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class USphereComponent;
    class UStaticMeshComponent;
    class UWBP_AreaWarp_C;

    // Super Size: 0x278
    // Size: 0x330 (unaligned: 0x330, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MonolightWarp_C : public WSDK::AShinsenMapGimmickMonolightWarp
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x278
        UArrowComponent* Arrow{}; // 0x280
        UStaticMeshComponent* AppearPoint{}; // 0x288
        USphereComponent* AccessArea{}; // 0x290
        UStaticMeshComponent* StaticMesh{}; // 0x298
        USceneComponent* DefaultSceneRoot{}; // 0x2A0
        FMdAreaWarp MasterData{}; // 0x2A8
        UWBP_AreaWarp_C* AreaWarpWidget{}; // 0x308
        FString PauseIDString{}; // 0x310
        float ActionEnableAngleHalf{}; // 0x320
        bool bAccessPause{}; // 0x324
        uint8 padding_1[0x3]{}; // 0x325
        FSQEXSeadHandleBP SoundHandle{}; // 0x328

        // Functions.
        void CanAccess(bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CanAccess", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x0)
        }
        void CanPlayerAction(AShinsenCharacter* Player, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CanPlayerAction", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0xC)
        }
        void InitActiveFlag(bool& bActive)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:InitActiveFlag", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bActive, bool, 0x0)
        }
        void CanPlayerActionEx(AShinsenCharacter* Player, FKey Key, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CanPlayerActionEx", 40)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x8, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0x24)
        }
        bool GetActionTextEx(TArray<FButtonAndText>& ButtonAndTexts, FText& TargetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:GetActionTextEx", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonAndTexts, TArray<FButtonAndText>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetName, FText, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        void GetWarpPoint(FString& PointID, ABP_MonolightWarp_C*& WarpPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:GetWarpPoint", 24)
            UE_COPY_PROPERTY_CUSTOM(PointID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(WarpPoint, ABP_MonolightWarp_C*, 0x10)
        }
        void GetAppearPoint(FTransform& Transform)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:GetAppearPoint", 48)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x0)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void CheckFound()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CheckFound", 0)
            UE_CALL_FUNCTION()
        }
        void InputActionFunction()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:InputActionFunction", 0)
            UE_CALL_FUNCTION()
        }
        void BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_2_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:BndEvt__FoundCheckArea_K2Node_ComponentBoundEvent_3_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void EventEndWidget(bool bExec, FString& WarpPointID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:EventEndWidget", 24)
            UE_COPY_PROPERTY_CUSTOM(bExec, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(WarpPointID, FString, 0x8)
            UE_CALL_FUNCTION()
        }
        void InputActionFunctionEx(FKey Key)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:InputActionFunctionEx", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FName, Key.KeyName, 0x0, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFoundFlag()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:SetFoundFlag", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0(FString& Result)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CustomEvent_0", 16)
            UE_COPY_PROPERTY_CUSTOM(Result, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetMeshMaterial(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:SetMeshMaterial", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreateActiveEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CreateActiveEffect", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_2()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CustomEvent_2", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_3()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CustomEvent_3", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_4()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:CustomEvent_4", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MonolightWarp(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/MapGimmick/BP_MonolightWarp.BP_MonolightWarp_C:ExecuteUbergraph_BP_MonolightWarp", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
