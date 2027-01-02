#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/SFarmSprinkleSprat/SFarmSprinkleSprat.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/SLoadWaitMesh/SLoadWaitMesh.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/HitResult.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Engine/TimerHandle.hpp>
#include <UE4SS_SDK/Script/Shinsen/ButtonAndText.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmFieldType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmTargetMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmFacility.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmProcessingMachine.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFarmBlock.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/FText.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ABP_PlacingPreviewMesh_C;
    class ACameraActor;
    class AShinsenCharacter;
    class UBoxComponent;
    class UHierarchicalInstancedStaticMeshComponent;
    class UInstancedStaticMeshComponent;
    class UMaterialInstanceDynamic;
    class UObject;
    class UParticleSystemComponent;
    class UPrimitiveComponent;
    class USceneComponent;
    class UStaticMeshComponent;
    class UTextureRenderTarget2D;

    // Super Size: 0x260
    // Size: 0x568 (unaligned: 0x564, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FarmBlock_C : public WSDK::AShinsenFarmBlock
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        UBoxComponent* FarmActionArea{}; // 0x268
        USceneComponent* CursorEffectBase{}; // 0x270
        USceneComponent* GridCursorBase{}; // 0x278
        UInstancedStaticMeshComponent* InstancedStaticMeshArableStep1{}; // 0x280
        UStaticMeshComponent* RenderingTargetPlane{}; // 0x288
        UStaticMeshComponent* Plane{}; // 0x290
        UStaticMeshComponent* TargetPoint{}; // 0x298
        UInstancedStaticMeshComponent* InstancedStaticMeshArable{}; // 0x2A0
        UInstancedStaticMeshComponent* InstancedStaticMesh{}; // 0x2A8
        USceneComponent* DefaultSceneRoot{}; // 0x2B0
        int32 GridX{}; // 0x2B8
        int32 GridY{}; // 0x2BC
        FVector FloorInstanceMargin{}; // 0x2C0
        int32 CurrentGridX{}; // 0x2CC
        int32 CurrentGridY{}; // 0x2D0
        int32 UpdateGrowthDate{}; // 0x2D4
        int32 DayPerSeason{}; // 0x2D8
        uint8 padding_1[0x4]{}; // 0x2DC
        TMap<FString, UHierarchicalInstancedStaticMeshComponent*> CropISMComponent{}; // 0x2E0
        int32 ExecType{}; // 0x330
        uint8 padding_2[0x4]{}; // 0x334
        ACameraActor* DebugCamera{}; // 0x338
        bool bVisible{}; // 0x340
        bool bAutoUpdatePosition{}; // 0x341
        bool bLoadingMesh{}; // 0x342
        uint8 padding_3[0x5]{}; // 0x343
        TArray<FSLoadWaitMesh> LoadWaitMesh{}; // 0x348
        FSLoadWaitMesh CurrentLoadingMesh{}; // 0x358
        int32 CursorType{}; // 0x368
        uint8 padding_4[0x4]{}; // 0x36C
        UTextureRenderTarget2D* SprinkleMapRT{}; // 0x370
        UMaterialInstanceDynamic* PainterMaterialInstance{}; // 0x378
        UMaterialInstanceDynamic* ForceSplatMID{}; // 0x380
        UMaterialInstanceDynamic* ForceSplatSquareMID{}; // 0x388
        float SprinkleInitSize{}; // 0x390
        float SprinkleInitStrength{}; // 0x394
        float SprinkleTime{}; // 0x398
        uint8 padding_5[0x4]{}; // 0x39C
        FTimerHandle FillBlockTask{}; // 0x3A0
        TArray<FSFarmSprinkleSprat> SpratSpreadWork{}; // 0x3A8
        FTimerHandle SplatSpreadTask{}; // 0x3B8
        FSFarmSprinkleSprat SprinkleSpratTemp{}; // 0x3C0
        float SprinkleFillStartTime{}; // 0x3E0
        float SprinkleRandomRange{}; // 0x3E4
        float SprinkleSpreadDelta{}; // 0x3E8
        float SprinkleInterval{}; // 0x3EC
        float SprinkleInitSizeRandom{}; // 0x3F0
        float SprinkleInitStrengthRandom{}; // 0x3F4
        FTimerHandle SprinkleTimerEventHandle{}; // 0x3F8
        FString MapID{}; // 0x400
        TMap<FIntPoint, UParticleSystemComponent*> HarvestEmitters{}; // 0x410
        TMap<int32, FTransform> CropInstanceOffsets{}; // 0x460
        EFarmTargetMode TargetMode{}; // 0x4B0
        EFarmAction CurrentAction{}; // 0x4B1
        uint8 padding_6[0x6]{}; // 0x4B2
        TArray<FFarmProcessingMachine> InstalledMachines{}; // 0x4B8
        TArray<UStaticMeshComponent*> CursorMeshes{}; // 0x4C8
        float CursorDir{}; // 0x4D8
        uint8 padding_7[0x4]{}; // 0x4DC
        TArray<float> WetRate{}; // 0x4E0
        int32 ChargeLevel{}; // 0x4F0
        uint8 padding_8[0x4]{}; // 0x4F4
        TMap<UStaticMeshComponent*, float> CursorEffectMeshes{}; // 0x4F8
        bool bIsPlacingModeFacility{}; // 0x548
        uint8 padding_9[0x7]{}; // 0x549
        ABP_PlacingPreviewMesh_C* PlacingPreviewMesh{}; // 0x550
        int32 GrowRateBase{}; // 0x558
        bool bFailDestruct{}; // 0x55C
        uint8 padding_10[0x3]{}; // 0x55D
        int32 HitSoundHandle{}; // 0x560

        // Functions.
        void ResetForMapChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ResetForMapChange", 0)
            UE_CALL_FUNCTION()
        }
        void ClearPlacingMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ClearPlacingMode", 0)
            UE_CALL_FUNCTION()
        }
        bool IsInFarmActionArea(AShinsenCharacter* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:IsInFarmActionArea", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void CanDecreaseFacilityHP(FFarmFacility FacilityData, bool& bCan)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanDecreaseFacilityHP", 65)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, FacilityData.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, FacilityData.ItemId, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(EFarmKind, FacilityData.FarmKind, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FIntPoint>, FacilityData.Grids, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, FacilityData.Dir, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, FacilityData.Hp, 0x0, 0x3C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCan, bool, 0x40)
        }
        void CanDestructPoint(FVector Position, bool& bCan)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanDestructPoint", 13)
            UE_COPY_VECTOR(Position, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCan, bool, 0xC)
        }
        void CanWorkInWinter(bool& bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanWorkInWinter", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnable, bool, 0x0)
        }
        void PlayDestructSe(int32 ChargeLevel, bool bFailed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:Play Destruct Se", 5)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bFailed, bool, 0x4)
            UE_CALL_FUNCTION()
        }
        void UpdateFieldPerDay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:UpdateFieldPerDay", 0)
            UE_CALL_FUNCTION()
        }
        bool GetActionTextEx(TArray<FButtonAndText>& ButtonAndTexts, FText& TargetName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetActionTextEx", 41)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ButtonAndTexts, TArray<FButtonAndText>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetName, FText, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x28)
        }
        void CanPlowFromGridIndex(FIntPoint GridIndex, bool& CanPlow)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanPlowFromGridIndex", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CanPlow, bool, 0x8)
        }
        FText GetActionText()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetActionText", 24)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FText, 0x0)
        }
        void CanPlayerAction(AShinsenCharacter* Player, bool& bCanAction, float& Dist)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanPlayerAction", 16)
            UE_COPY_PROPERTY_CUSTOM(Player, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bCanAction, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Dist, float, 0xC)
        }
        void SetObstacleRocks(int32 NewLevel, int32 PreLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetObstacleRocks", 8)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreLevel, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void DebugSetPreviewCropMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:DebugSetPreviewCropMesh", 0)
            UE_CALL_FUNCTION()
        }
        void AddSaplingInstance(UHierarchicalInstancedStaticMeshComponent* TargetISM, int32 GridX, int32 GridY, bool bIsCenter, float Rotation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:Add Sapling Instance", 24)
            UE_COPY_PROPERTY_CUSTOM(TargetISM, UHierarchicalInstancedStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GridX, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(GridY, int32, 0xC)
            UE_COPY_PROPERTY_CUSTOM(bIsCenter, bool, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rotation, float, 0x14)
            UE_CALL_FUNCTION()
        }
        void PlantSaplings(FString& ItemId, TArray<FIntPoint>& TargetGrids, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:PlantSaplings", 33)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetGrids, TArray<FIntPoint>, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void CanSowFromIndex(FIntPoint Index, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanSowFromIndex", 9)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Index.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Index.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x8)
        }
        void UpdateFarmCompleteEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:UpdateFarmCompleteEffect", 0)
            UE_CALL_FUNCTION()
        }
        void CreateFarmCompleteEffect(FIntPoint GridIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CreateFarmCompleteEffect", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void CanHarvestFromGrid(FIntPoint& GridIndex, bool& Return, FString& ID, int32& Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanHarvestFromGrid", 36)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GridIndex, FIntPoint, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Return, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x20)
        }
        void GetWorkIndexFromGrid(FIntPoint GridIndex, int32& Index, bool& bValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetWorkIndexFromGrid", 13)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Index, int32, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0xC)
        }
        void SetExpandLevel_Impl(int32 NewLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetExpandLevel_Impl", 4)
            UE_COPY_PROPERTY_CUSTOM(NewLevel, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetGridPosFromIndex(FIntPoint GridIndex, bool& bSuccess, FVector& Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetGridPosFromIndex", 24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Position, FVector, 0xC)
        }
        void CheckEnableDevelopFlag()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CheckEnableDevelopFlag", 0)
            UE_CALL_FUNCTION()
        }
        bool IsPlacingMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:IsPlacingMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void SetPlacingMode_Impl(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetPlacingMode_Impl", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void IsFacilityInstalled(FIntPoint GridIndex, bool& bInstalled, int32& ArrayIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:IsFacilityInstalled", 16)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bInstalled, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayIndex, int32, 0xC)
        }
        void CanDestruct(FVector Pos, bool& bReturn, bool bDispError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanDestruct", 14)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDispError, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void RestoreSprinklePattern_Impl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:RestoreSprinklePattern_Impl", 0)
            UE_CALL_FUNCTION()
        }
        void SprinkleTimerImpl()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SprinkleTimerImpl", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGridCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:UpdateGridCursor", 0)
            UE_CALL_FUNCTION()
        }
        void GetTargetGrids(FVector Pos, TArray<FIntPoint>& Grids)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetTargetGrids", 32)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Grids, TArray<FIntPoint>, 0x10)
        }
        void GetGridSnapPosition(FVector Pos, FVector& SanpPosition, bool& bValid, TArray<FIntPoint>& TargetGrids)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetGridSnapPosition", 48)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SanpPosition, FVector, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(TargetGrids, TArray<FIntPoint>, 0x20)
        }
        int32 GetExpandLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetExpandLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void CanSprinkle(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanSprinkle", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void InitFieldLevel(bool bClear, bool bInitWet)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InitFieldLevel", 2)
            UE_COPY_PROPERTY_CUSTOM(bClear, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInitWet, bool, 0x1)
            UE_CALL_FUNCTION()
        }
        void ExecSprinkleWater()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ExecSprinkleWater", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnFarmFacility(FString& UniqueId, FString& ItemId, TArray<FIntPoint>& Grids, float Dir)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SpawnFarmFacility", 52)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0x30)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Grids, TArray<FIntPoint>, 0x20)
        }
        void InstallFarmFacility(FVector Pos, float Dir, FString& ItemId, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InstallFarmFacility", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void IsMachineInstalled(TArray<FFarmProcessingMachine>& Array, int32 X, int32 Y, bool& bInstalled, int32& ArrayIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:IsMachineInstalled", 32)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x14)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Array, TArray<FFarmProcessingMachine>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(bInstalled, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(ArrayIndex, int32, 0x1C)
        }
        void InstallProcessingMachine(FVector Pos, float Dir, FString& Type, bool& bSuccess, FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InstallProcessingMachine", 56)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x28)
        }
        void CanInstall(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanInstall", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void HarvestGridIndex(int32 X, int32 Y, bool& bSuccess, FString& HarvestId, int32& Value)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:HarvestGridIndex", 36)
            UE_COPY_PROPERTY_CUSTOM(X, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Y, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(HarvestId, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x20)
        }
        void DebugSowSeedsToAllBlock()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:DebugSowSeedsToAllBlock", 0)
            UE_CALL_FUNCTION()
        }
        void GetFieldType(FVector Pos, bool& bSuccess, EFarmFieldType& Status)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetFieldType", 14)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Status, EFarmFieldType, 0xD)
        }
        void ClearHarvestEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ClearHarvestEffect", 0)
            UE_CALL_FUNCTION()
        }
        void InitHarvestEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InitHarvestEffect", 0)
            UE_CALL_FUNCTION()
        }
        void AddCropInstance(UHierarchicalInstancedStaticMeshComponent* TargetISM, int32 GridX, int32 GridY)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:Add Crop Instance", 16)
            UE_COPY_PROPERTY_CUSTOM(TargetISM, UHierarchicalInstancedStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(GridX, int32, 0x8)
            UE_COPY_PROPERTY_CUSTOM(GridY, int32, 0xC)
            UE_CALL_FUNCTION()
        }
        void GetCursorVisible(bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetCursorVisible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        void CanHarvest(FVector Pos, bool& bReturn, FString& ID, int32& Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanHarvest", 36)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x20)
        }
        void CanSow(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanSow", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void CanPlow(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:CanPlow", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void ChangeCursorMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:Change Cursor Mesh", 0)
            UE_CALL_FUNCTION()
        }
        void SetCursorParam(FVector Pos, float Dir, int32 Type, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetCursorParam", 21)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        void GetGridPos(FVector Pos, bool& bSuccess, FVector& GridPos)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetGridPos", 28)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(GridPos, FVector, 0x10)
        }
        void SetCursorPos(FVector Pos, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetCursorPos", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
        }
        void ExecFarmAction(EFarmAction Action, int32 ChargeLevel, FVector Pos, FString& Param, bool& bSuccess, int32& SuccessNum, TArray<FItem>& Items, bool& bFailDestruct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ExecFarmAction", 65)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_COPY_VECTOR(Pos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Param, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(SuccessNum, int32, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FItem>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFailDestruct, bool, 0x40)
        }
        void SetFieldVisible(bool bVisible, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetFieldVisible", 2)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1)
        }
        void InitCropMeshes()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InitCropMeshes", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateGrowthPerDay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:UpdateGrowthPerDay", 0)
            UE_CALL_FUNCTION()
        }
        void ExecFarming(EFarmAction Action, int32 ChargeLevel, FVector Pos, FString& Param, int32& UseStaminaCount, bool& UpdateInstance, TArray<FItem>& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ExecFarming", 64)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_COPY_VECTOR(Pos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Param, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(UseStaminaCount, int32, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(UpdateInstance, bool, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, TArray<FItem>, 0x30)
        }
        void GetGridIndex(FVector Pos, int32& IndexX, int32& IndexY, bool& bValid)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetGridIndex", 21)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexX, int32, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(IndexY, int32, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bValid, bool, 0x14)
        }
        void InitFieldInstanceMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InitFieldInstanceMesh", 0)
            UE_CALL_FUNCTION()
        }
        void GetTotalElapsedDay(int32& Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:GetTotalElapsedDay", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Count, int32, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_82AEC79E4E386DC0638756BA60F2661C(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:OnLoaded_82AEC79E4E386DC0638756BA60F2661C", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnLoaded_02AE3C7649D24294F8A9B788259D809E(UObject* Loaded)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:OnLoaded_02AE3C7649D24294F8A9B788259D809E", 8)
            UE_COPY_PROPERTY_CUSTOM(Loaded, UObject*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprinkleAllBlocks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SprinkleAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void SowSeedAllBlocks(int32 Pattern)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SowSeedAllBlocks", 4)
            UE_COPY_PROPERTY_CUSTOM(Pattern, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceGrowth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ForceGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void ArableAllBlocks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ArableAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void InitRenderTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:InitRenderTarget", 0)
            UE_CALL_FUNCTION()
        }
        void SprinkleTimerEvent()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SprinkleTimerEvent", 0)
            UE_CALL_FUNCTION()
        }
        void SprinkleSplatSpread()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SprinkleSplatSpread", 0)
            UE_CALL_FUNCTION()
        }
        void StartSprinke()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:StartSprinke", 0)
            UE_CALL_FUNCTION()
        }
        void StopSprinkle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:StopSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void ClearSprinkleRenderTarget()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ClearSprinkleRenderTarget", 0)
            UE_CALL_FUNCTION()
        }
        void RestoreSprinklePattern()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:RestoreSprinklePattern", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void EventUpdateGridCursor()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:EventUpdateGridCursor", 0)
            UE_CALL_FUNCTION()
        }
        void LoadCropStaticMesh(FString& MeshPath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:LoadCropStaticMesh", 16)
            UE_COPY_PROPERTY_CUSTOM(MeshPath, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecGrowth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ExecGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void SetAutoCursorUpdate(bool bEnable)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetAutoCursorUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetGridCursor(FVector Pos)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetGridCursor", 12)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
        }
        void LoadCropMeshTask()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:LoadCropMeshTask", 0)
            UE_CALL_FUNCTION()
        }
        void ResetField()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ResetField", 0)
            UE_CALL_FUNCTION()
        }
        void SetCursorVisible(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetCursorVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchCursorVisible()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SwitchCursorVisible", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetExpandLevel(int32 Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetExpandLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActionTargetMode(EFarmAction Action, EFarmTargetMode Mode, int32 ChargeLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetActionTargetMode", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, EFarmTargetMode, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlacingMode(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SetPlacingMode", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlacingFacilityPreviewRotate(bool bRight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:PlacingFacilityPreviewRotate", 1)
            UE_COPY_PROPERTY_CUSTOM(bRight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnParticle(EFarmAction Action, int32 Level, FVector Position)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:SpawnParticle", 20)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x4)
            UE_COPY_VECTOR(Position, 0x8)
            UE_CALL_FUNCTION()
        }
        void BndEvt__BP_FarmBlock_FarmArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex, bool bFromSweep, FHitResult& SweepResult)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:BndEvt__BP_FarmBlock_FarmArea_K2Node_ComponentBoundEvent_0_ComponentBeginOverlapSignature__DelegateSignature", 168)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_COPY_PROPERTY_CUSTOM(bFromSweep, bool, 0x1C)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(SweepResult, FHitResult, 0x20)
        }
        void BndEvt__BP_FarmBlock_FarmArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature(UPrimitiveComponent* OverlappedComponent, AActor* OtherActor, UPrimitiveComponent* OtherComp, int32 OtherBodyIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:BndEvt__BP_FarmBlock_FarmArea_K2Node_ComponentBoundEvent_1_ComponentEndOverlapSignature__DelegateSignature", 28)
            UE_COPY_PROPERTY_CUSTOM(OverlappedComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OtherActor, AActor*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(OtherComp, UPrimitiveComponent*, 0x10)
            UE_COPY_PROPERTY_CUSTOM(OtherBodyIndex, int32, 0x18)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FarmBlock(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmBlock.BP_FarmBlock_C:ExecuteUbergraph_BP_FarmBlock", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
