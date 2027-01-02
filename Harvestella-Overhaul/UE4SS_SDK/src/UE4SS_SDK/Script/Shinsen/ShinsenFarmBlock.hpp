#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Shinsen/CropGrowthData.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmKind.hpp>
#include <UE4SS_SDK/Script/Shinsen/FarmFieldStatus.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x220
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenFarmBlock : public WSDK::AActor
    {
    public:
        // Properties.
        uint8 padding_1[0x10]{}; // 0x220
        EFarmKind Kind{}; // 0x230
        uint8 padding_2[0x3]{}; // 0x231
        int32 FarmLevel{}; // 0x234
        int32 ExpandLevel{}; // 0x238
        int32 Level{}; // 0x23C
        TArray<FCropGrowthData> CropGrowthWork{}; // 0x240
        TArray<FFarmFieldStatus> FieldStatus{}; // 0x250

        // Functions.
        void SpawnSprinkler(FTransform Transform, FString& UniqueId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:SpawnSprinkler", 64)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x30)
            UE_CALL_FUNCTION()
        }
        void SpawnProcessingMachine(FTransform Transform, FString& UniqueId, FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:SpawnProcessingMachine", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x40)
            UE_CALL_FUNCTION()
        }
        void SpawnObstacleRock(FTransform Transform, FString& UniqueId, FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:SpawnObstacleRock", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x30)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x40)
            UE_CALL_FUNCTION()
        }
        void SpawnFence(FTransform Transform, FString& UniqueId, FIntPoint GridIndex)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:SpawnFence", 72)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x0, 0x20)
            UE_COPY_PROPERTY_CUSTOM(UniqueId, FString, 0x30)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.X, 0x40, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, GridIndex.Y, 0x40, 0x4)
            UE_CALL_FUNCTION()
        }
        FString GetSeedItemIDFromFarmID(FString& FarmID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:GetSeedItemIDFromFarmID", 32)
            UE_COPY_PROPERTY_CUSTOM(FarmID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x10)
        }
        FIntPoint GetLinkedGridTopIndex(FString& LinkID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:GetLinkedGridTopIndex", 24)
            UE_COPY_PROPERTY_CUSTOM(LinkID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x10)
        }
        void GetGridCoordinateDir(float Dir, float& LocalDir)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:GetGridCoordinateDir", 8)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(LocalDir, float, 0x4)
        }
        int32 GetFarmLevelFromFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:GetFarmLevelFromFlag", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        int32 GetExpandLevelFromFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:GetExpandLevelFromFlag", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void CopyLinkedBlockGrowthWork(FCropGrowthData Data)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:CopyLinkedBlockGrowthWork", 80)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Data.FarmID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Data.LinkID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Data.bWater, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(bool, Data.bDry, 0x0, 0x21)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Data.Hp, 0x0, 0x22)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(uint8, Data.GrowStep, 0x0, 0x23)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.Grow, 0x0, 0x24)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Data.GrowCropID, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(TArray<FItem>, Data.GrowItems, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Data.RepeatNum, 0x0, 0x48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Data.MeshRot, 0x0, 0x4C)
            UE_CALL_FUNCTION()
        }
        bool CanHaveReturnedFacilityItem(FString& MachineID, TArray<FItem>& Items)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFarmBlock:CanHaveReturnedFacilityItem", 33)
            UE_COPY_PROPERTY_CUSTOM(MachineID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Items, TArray<FItem>, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
    };


}
