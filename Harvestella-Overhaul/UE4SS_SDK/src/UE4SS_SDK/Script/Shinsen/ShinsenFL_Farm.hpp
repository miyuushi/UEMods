#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmAction.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmActionStaminaLevel.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmFacilityType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFarmKind.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenFL_Farm : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void SetActionLevelFromFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:SetActionLevelFromFlag", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_CALL_STATIC_FUNCTION()
        }
        static bool IsWitherSeason(FString& FarmID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:IsWitherSeason", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(FarmID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool IsPlacingItem(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:IsPlacingItem", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void InitObstacleRocks()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:InitObstacleRocks", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_CALL_STATIC_FUNCTION()
        }
        static void InitFarm(UObject* WorldContextObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:InitFarm", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static int32 GetPlacingItemGridSize(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:GetPlacingItemGridSize", 20)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x10)
        }
        static void GetGrowSeason(FString& FarmID, bool& bGrow, int32& GrowRate)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:GetGrowSeason", 24)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(FarmID, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bGrow, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(GrowRate, int32, 0x14)
        }
        static void GetGrowCrops(FString& FarmID, int32 Level, FString& ItemId, int32& Num)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:GetGrowCrops", 44)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(FarmID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ItemId, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Num, int32, 0x28)
        }
        static EFarmFacilityType GetFarmFacilityType(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:GetFarmFacilityType", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(EFarmFacilityType, 0x10)
        }
        static int32 GetExpandLevelFromFlag()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:GetExpandLevelFromFlag", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        static void EnableWatarFallSound()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:EnableWatarFallSound", 0)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugSetLevel(EFarmKind Kind, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:DebugSetLevel", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(Kind, EFarmKind, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugSetExpandLevel(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:DebugSetExpandLevel", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugSetActionStaminaLevel(EFarmActionStaminaLevel Action, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:DebugSetActionStaminaLevel", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmActionStaminaLevel, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void DebugSetActionLevel(EFarmAction Action, int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:DebugSetActionLevel", 8)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(Action, EFarmAction, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static bool CanSowSeason(FString& ItemId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:CanSowSeason", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static bool CanPlant(FString& ItemId, EFarmKind Kind)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenFL_Farm:CanPlant", 18)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenFL_Farm")
            UE_COPY_PROPERTY_CUSTOM(ItemId, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Kind, EFarmKind, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x11)
        }
    };


}
