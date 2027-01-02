#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMinimapMarker.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UMaterialInstanceDynamic;
    class UParticleSystemComponent;
    class USceneComponent;
    class UStaticMeshComponent;

    // Super Size: 0x2D8
    // Size: 0x338 (unaligned: 0x338, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MinimapMarker_C : public WSDK::AShinsenMinimapMarker
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2D8
        UStaticMeshComponent* MarkerBack{}; // 0x2E0
        UStaticMeshComponent* MarkerFront{}; // 0x2E8
        UBillboardComponent* Billboard{}; // 0x2F0
        USceneComponent* DefaultSceneRoot{}; // 0x2F8
        UParticleSystemComponent* QuestEmitter{}; // 0x300
        FTimerHandle DispChangeHandle{}; // 0x308
        float DispChangeTime{}; // 0x310
        float DispChangeInterval{}; // 0x314
        float DispChangeFuncInterval{}; // 0x318
        FName PrioQuestID{}; // 0x31C
        uint8 padding_1[0x4]{}; // 0x324
        UMaterialInstanceDynamic* FrontMID{}; // 0x328
        UMaterialInstanceDynamic* BackMID{}; // 0x330

        // Functions.
        void UpdateIndexInWorldmap(float DeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:UpdateIndexInWorldmap", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaTime, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetMiniMapIconInfoArray(EMapIconType& outIconType, FTransform& OutTransform, int32& outSubID, TArray<FName>& outQuestIDs)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:GetMiniMapIconInfoArray", 88)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(outIconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutTransform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(outSubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(outQuestIDs, TArray<FName>, 0x48)
        }
        void CreateQuestEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:CreateQuestEffect", 0)
            UE_CALL_FUNCTION()
        }
        void CheckQuestEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:CheckQuestEffect", 0)
            UE_CALL_FUNCTION()
        }
        void SetBillBoardSprite()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:SetBillBoardSprite", 0)
            UE_CALL_FUNCTION()
        }
        void ClearQuestEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:ClearQuestEffect", 0)
            UE_CALL_FUNCTION()
        }
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform, int32& SubID, FName& QuestID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:GetMiniMapIconInfo", 76)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(SubID, int32, 0x40)
            UE_COPY_OUT_PROPERTY_CUSTOM(QuestID, FName, 0x44)
        }
        void SetIconType(EMapIconType Type, bool Enable, bool DispSignboard)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:SetIconType", 3)
            UE_COPY_PROPERTY_CUSTOM(Type, EMapIconType, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Enable, bool, 0x1)
            UE_COPY_PROPERTY_CUSTOM(DispSignboard, bool, 0x2)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void DispIconChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:DispIconChange", 0)
            UE_CALL_FUNCTION()
        }
        void SetEffectVisible(bool bNewHidden)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:SetEffectVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bNewHidden, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetQuest(FName InQuestID, bool bInEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:SetQuest", 9)
            UE_COPY_PROPERTY_CUSTOM(InQuestID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInEnable, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_MinimapMarker(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/BP_MinimapMarker.BP_MinimapMarker_C:ExecuteUbergraph_BP_MinimapMarker", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
