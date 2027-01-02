#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmFacilityType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmFieldType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmTargetMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API IShinsenInterface_Farm : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void SwitchPlayerRollLock()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SwitchPlayerRollLock", 0)
            UE_CALL_FUNCTION()
        }
        void SwitchCursorVisible()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SwitchCursorVisible", 0)
            UE_CALL_FUNCTION()
        }
        void StopSprinkle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:StopSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void StartSprinkle()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:StartSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void SprinkleAllBlocks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SprinkleAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void SowSeedAllBlocks(int32 Pattern)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SowSeedAllBlocks", 4)
            UE_COPY_PROPERTY_CUSTOM(Pattern, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetMode(EFarmTargetMode Mode)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetTargetMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EFarmTargetMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetPlacingMode(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetPlacingMode", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetFieldVisible(bool bVisible, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetFieldVisible", 2)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1)
        }
        void SetExpandLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetExpandLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorVisible(bool bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetCursorVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetCursorPos(FVector Pos, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetCursorPos", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
        }
        void SetCursorParam(FVector Pos, float Dir, int32 Type, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetCursorParam", 21)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        void SetAutoCursorUpdate(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetAutoCursorUpdate", 1)
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActionTargetMode(EFarmAction Action, EFarmTargetMode Mode, int32 ChargeLevel)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:SetActionTargetMode", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, EFarmTargetMode, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void ResetField()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ResetField", 0)
            UE_CALL_FUNCTION()
        }
        void ResetFarmFairy()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ResetFarmFairy", 0)
            UE_CALL_FUNCTION()
        }
        void PlacingFacilityPreviewRotate(bool bRight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:PlacingFacilityPreviewRotate", 1)
            UE_COPY_PROPERTY_CUSTOM(bRight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsPlacingMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:IsPlacingMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool IsInFarmActionArea(AShinsenCharacter* Character)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:IsInFarmActionArea", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void InstallProcessingMachine(FVector Pos, float Dir, FString& Type, bool& bSuccess, FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:InstallProcessingMachine", 56)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Type, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x28)
        }
        void InstallFarmFacility(FVector Pos, float Dir, FString& ItemId, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:InstallFarmFacility", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void InitLocalWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:InitLocalWork", 0)
            UE_CALL_FUNCTION()
        }
        EFarmTargetMode GetTargetMode()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetTargetMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFarmTargetMode, 0x0)
        }
        void GetPlayerRollLock(bool& bEnabed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetPlayerRollLock", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabed, bool, 0x0)
        }
        void GetGridPos(FVector Pos, bool& bSuccess, FVector& GridPos)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetGridPos", 28)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(GridPos, FVector, 0x10)
        }
        void GetFieldType(FVector Pos, bool& bSuccess, EFarmFieldType& Status)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetFieldType", 14)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(Status, EFarmFieldType, 0xD)
        }
        EFarmFacilityType GetFacilityType()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetFacilityType", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFarmFacilityType, 0x0)
        }
        FName GetFacilityID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetFacilityID", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        AActor* GetFacilityActor(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetFacilityActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        int32 GetExpandLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetExpandLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void GetCursorVisible(bool& bVisible)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetCursorVisible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        void GetCurrentBlockYaw(bool& Valid, float& Yaw)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:GetCurrentBlockYaw", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Yaw, float, 0x4)
        }
        void ForceGrowth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ForceGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void ExecGrowth()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ExecGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void ExecFarmAction(EFarmAction Action, int32 ChargeLevel, FVector Pos, FString& Param, bool& bSuccess, int32& SuccessNum, TArray<FItem>& Items, bool& bFailDestruct)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ExecFarmAction", 65)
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
        void DestructFacility(FString& ID, bool& bSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:DestructFacility", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        void DebugRemoveAllFacility()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:DebugRemoveAllFacility", 0)
            UE_CALL_FUNCTION()
        }
        void DebugPreviewCropMesh()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:DebugPreviewCropMesh", 0)
            UE_CALL_FUNCTION()
        }
        void CopyLocalWorkToGameWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CopyLocalWorkToGameWork", 0)
            UE_CALL_FUNCTION()
        }
        void CopyGameWorkToLocalWork()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CopyGameWorkToLocalWork", 0)
            UE_CALL_FUNCTION()
        }
        void CanSprinkle(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanSprinkle", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void CanSow(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanSow", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void CanPlow(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanPlow", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void CanInstall(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanInstall", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void CanHarvest(FVector Pos, bool& bReturn, FString& ID, int32& Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanHarvest", 36)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x20)
        }
        void CanDestruct(FVector Pos, bool& bReturn, bool bDispError)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:CanDestruct", 14)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDispError, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void ArableAllBlocks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenInterface_Farm:ArableAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
    };


}
