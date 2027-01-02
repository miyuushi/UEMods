#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EEndPlayReason.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmTargetMode.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <UE4SS_SDK/Script/Shinsen/Item.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFarm.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class ACameraActor;
    class AShinsenCharacter;
    class USceneComponent;

    // Super Size: 0x278
    // Size: 0x350 (unaligned: 0x350, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FarmManager_C : public WSDK::AShinsenFarm
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x278
        USceneComponent* DefaultSceneRoot{}; // 0x280
        int32 DayPerSeason{}; // 0x288
        int32 ExecType{}; // 0x28C
        ACameraActor* DebugCamera{}; // 0x290
        bool bVisible{}; // 0x298
        uint8 padding_1[0x3]{}; // 0x299
        int32 CursorType{}; // 0x29C
        TArray<AActor*> FarmObject{}; // 0x2A0
        TMap<ESeason, FName> FarmFairyPointIDs{}; // 0x2B0
        TMap<ESeason, FName> PreviousFarmFairyPointIDs{}; // 0x300

        // Functions.
        void OnChangeHourUpdateFarmFairy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:On Change Hour Update Farm Fairy", 0)
            UE_CALL_FUNCTION()
        }
        bool IsInFarmActionArea(AShinsenCharacter* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:IsInFarmActionArea", 9)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void SetVisibleReclamation()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetVisibleReclamation", 0)
            UE_CALL_FUNCTION()
        }
        AActor* GetFacilityActor(FString& ID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetFacilityActor", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AActor*, 0x10)
        }
        void DestructFacility(FString& ID, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:DestructFacility", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
        }
        bool IsPlacingMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:IsPlacingMode", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        void CanDestruct(FVector Pos, bool& bReturn, bool bDispError)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanDestruct", 14)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bDispError, bool, 0xD)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void GetCurrentBlockYaw(bool& Valid, float& Yaw)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetCurrentBlockYaw", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Valid, bool, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Yaw, float, 0x4)
        }
        int32 GetExpandLevel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetExpandLevel", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        void CanSprinkle(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanSprinkle", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void UpdateFacility(float Delta)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:UpdateFacility", 4)
            UE_COPY_PROPERTY_CUSTOM(Delta, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void InstallFarmFacility(FVector Pos, float Dir, FString& ItemId, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:InstallFarmFacility", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x20)
        }
        void CanInstall(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanInstall", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void RemoveMapObject(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:RemoveMapObject", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void EntryMapObject(AActor* Actor)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:EntryMapObject", 8)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetExpand(bool bExpand)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetExpand", 1)
            UE_COPY_PROPERTY_CUSTOM(bExpand, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPlayerRollLock(bool& bEnabed)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetPlayerRollLock", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bEnabed, bool, 0x0)
        }
        void GetCursorVisible(bool& bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetCursorVisible", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bVisible, bool, 0x0)
        }
        void CanSow(FVector Pos, FString& ItemId, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanSow", 33)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0x20)
        }
        void CanHarvest(FVector Pos, bool& bReturn, FString& ID, int32& Num)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanHarvest", 36)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x20)
        }
        void CanPlow(FVector Pos, bool& bReturn)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:CanPlow", 13)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bReturn, bool, 0xC)
        }
        void GetCursorTypeArray(int32 Type, TArray<FVector>& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetCursorTypeArray", 24)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, TArray<FVector>, 0x8)
        }
        void SetCursorParam(FVector Pos, float Dir, int32 Type, bool& bSuccess)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetCursorParam", 21)
            UE_COPY_VECTOR(Pos, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Dir, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(Type, int32, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x14)
        }
        void ExecFarmAction(EFarmAction Action, int32 ChargeLevel, FVector Pos, FString& Param, bool& bSuccess, int32& SuccessNum, TArray<FItem>& Items, bool& bFailDestruct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ExecFarmAction", 65)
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
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetFieldVisible", 2)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x1)
        }
        void ExecFarming(EFarmAction Action, int32 ChargeLevel, FVector Pos, FString& Param, bool& Success, int32& SuccessNum, TArray<FItem>& ID, bool& bFailDestruct)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:Exec Farming", 65)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_COPY_VECTOR(Pos, 0x8)
            UE_COPY_PROPERTY_CUSTOM(Param, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Success, bool, 0x28)
            UE_COPY_OUT_PROPERTY_CUSTOM(SuccessNum, int32, 0x2C)
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, TArray<FItem>, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFailDestruct, bool, 0x40)
        }
        void GetTotalElapsedDay(int32& Count)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:GetTotalElapsedDay", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Count, int32, 0x0)
        }
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveTick(float DeltaSeconds)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ReceiveTick", 4)
            UE_COPY_PROPERTY_CUSTOM(DeltaSeconds, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResetField()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ResetField", 0)
            UE_CALL_FUNCTION()
        }
        void SetCursorVisible(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetCursorVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SwitchCursorVisible()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SwitchCursorVisible", 0)
            UE_CALL_FUNCTION()
        }
        void OnMapChange()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:OnMapChange", 0)
            UE_CALL_FUNCTION()
        }
        void ReceiveEndPlay(TEnumAsByte<EEndPlayReason::Type> EndPlayReason)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ReceiveEndPlay", 1)
            UE_COPY_PROPERTY_CUSTOM(EndPlayReason, TEnumAsByte<EEndPlayReason::Type>, 0x0)
            UE_CALL_FUNCTION()
        }
        void SprinkleAllBlocks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SprinkleAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void SowSeedAllBlocks(int32 Pattern)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SowSeedAllBlocks", 4)
            UE_COPY_PROPERTY_CUSTOM(Pattern, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void ForceGrowth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ForceGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void ArableAllBlocks()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ArableAllBlocks", 0)
            UE_CALL_FUNCTION()
        }
        void StartSprinkle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:StartSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void StopSprinkle()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:StopSprinkle", 0)
            UE_CALL_FUNCTION()
        }
        void SetExpandLevel(int32 Level)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetExpandLevel", 4)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetTargetMode(EFarmTargetMode Mode)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetTargetMode", 1)
            UE_COPY_PROPERTY_CUSTOM(Mode, EFarmTargetMode, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetActionTargetMode(EFarmAction Action, EFarmTargetMode Mode, int32 ChargeLevel)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetActionTargetMode", 8)
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Mode, EFarmTargetMode, 0x1)
            UE_COPY_PROPERTY_CUSTOM(ChargeLevel, int32, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetPlacingMode(FString& ItemId)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:SetPlacingMode", 16)
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void PlacingFacilityPreviewRotate(bool bRight)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:PlacingFacilityPreviewRotate", 1)
            UE_COPY_PROPERTY_CUSTOM(bRight, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecGrowth()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ExecGrowth", 0)
            UE_CALL_FUNCTION()
        }
        void DebugPreviewCropMesh()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:DebugPreviewCropMesh", 0)
            UE_CALL_FUNCTION()
        }
        void DebugRemoveAllFacility()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:DebugRemoveAllFacility", 0)
            UE_CALL_FUNCTION()
        }
        void ResetFarmFairy()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ResetFarmFairy", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FarmManager(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_FarmManager.BP_FarmManager_C:ExecuteUbergraph_BP_FarmManager", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
