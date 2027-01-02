#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/EFarmFairyAIType/EFarmFairyAIType.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/SFarmFairySpawnFlag/SFarmFairySpawnFlag.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Farm/Fairy/SFarmFairySpawnTime/SFarmFairySpawnTime.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/ESeason.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ABP_FarmBlock_C;
    class ABP_RoutePoint_C;
    class AShinsenCharacter;
    class UBP_FarmFairyComponent_C;
    class UObject;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UBPFL_FarmFairyLibrary_C : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static bool SpawnFarmFairy_IsExistRoutePoint(FName PointID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:SpawnFarmFairy_IsExistRoutePoint", 17)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(PointID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void FindFarmFairyFromPointID(TArray<AShinsenCharacter*>& FarmFairys, FName PointID, FName PreviousPointID, ESeason Season, UObject* __WorldContext, bool& Find, UBP_FarmFairyComponent_C*& FindComponent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:FindFarmFairyFromPointID", 64)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(PointID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(PreviousPointID, FName, 0x18)
            UE_COPY_PROPERTY_CUSTOM(Season, ESeason, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(FarmFairys, TArray<AShinsenCharacter*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Find, bool, 0x30)
            UE_COPY_OUT_PROPERTY_CUSTOM(FindComponent, UBP_FarmFairyComponent_C*, 0x38)
        }
        TArray<FVector> GetFarmGridLocations(FVector Location, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetFarmGridLocations", 40)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FVector>, 0x18)
        }
        ABP_FarmBlock_C* GetFarmGridLocations_NearFarmBlock(FVector Location, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetFarmGridLocations_NearFarmBlock", 32)
            UE_COPY_VECTOR(Location, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ABP_FarmBlock_C*, 0x18)
        }
        static TEnumAsByte<EFarmFairyAIType::Type> GetFarmFairyAIType(FName ID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetFarmFairyAIType", 17)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(ID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TEnumAsByte<EFarmFairyAIType::Type>, 0x10)
        }
        bool CheckQuestStep(TArray<FSFarmFairySpawnFlag>& Steps, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:CheckQuestStep", 25)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Steps, TArray<FSFarmFairySpawnFlag>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool CheckScenarioFlag(TArray<FSFarmFairySpawnFlag>& Flags, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:CheckScenarioFlag", 25)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Flags, TArray<FSFarmFairySpawnFlag>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        bool InTimeRange(FSFarmFairySpawnTime Min, FSFarmFairySpawnTime Max, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:InTimeRange", 25)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Min.Hour_8_8F6108AE40C59CF23411418F4FC32319, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Min.Min_9_0DA13FDE48DB4BE53DC9DCB4E4732C54, 0x0, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Max.Hour_8_8F6108AE40C59CF23411418F4FC32319, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Max.Min_9_0DA13FDE48DB4BE53DC9DCB4E4732C54, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        static void RequirementsFarmFairyPoints(ESeason Season, UObject* __WorldContext, TArray<FName>& RetunrValue)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:Requirements Farm Fairy Points", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Season, ESeason, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(RetunrValue, TArray<FName>, 0x10)
        }
        static void GetRandomFarmFairyPointID(ESeason Season, FName PreviousID, UObject* __WorldContext, FName& PointID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetRandomFarmFairyPointID", 32)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Season, ESeason, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PreviousID, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointID, FName, 0x18)
        }
        static void GetRandomFarmFairyPointIDs(TMap<ESeason, FName>& IDMap, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetRandomFarmFairyPointIDs", 88)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x50)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IDMap, UE_WITH_OUTER(TMap, ESeason, FName), 0x0)
        }
        static FVector GetRandomLocationFromFarmFairyPointID(FName PointID, UObject* __WorldContext, bool& Successful)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetRandomLocationFromFarmFairyPointID", 29)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(PointID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Successful, bool, 0x1C)
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x10)
        }
        static FVector GetRandomLocationFromFarmFairyRoute(FVector Route, float Raduis, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:GetRandomLocationFromFarmFairyRoute", 36)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_VECTOR(Route, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Raduis, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x10)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FVector, 0x18)
        }
        ABP_RoutePoint_C* FindAllRouteOfPointID(TArray<ABP_RoutePoint_C*>& Actors, FName PointID, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:FindAllRouteOfPointID", 40)
            UE_COPY_PROPERTY_CUSTOM(PointID, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Actors, TArray<ABP_RoutePoint_C*>, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(ABP_RoutePoint_C*, 0x20)
        }
        static void SpawnFarmFairies(bool IsMapEntry, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:SpawnFarmFairies", 16)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(IsMapEntry, bool, 0x0)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SpawnFarmFairy(ESeason Season, FName PointID, FName PreviousPointID, ABP_RoutePoint_C* PointActor, bool IsMapEntry, UObject* __WorldContext)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.BPFL_FarmFairyLibrary_C:SpawnFarmFairy", 48)
            UE_SET_STATIC_SELF("/Game/Shinsen/Core/Farm/Fairy/BPFL_FarmFairyLibrary.Default__BPFL_FarmFairyLibrary_C")
            UE_COPY_PROPERTY_CUSTOM(Season, ESeason, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PointID, FName, 0x4)
            UE_COPY_PROPERTY_CUSTOM(PreviousPointID, FName, 0xC)
            UE_COPY_PROPERTY_CUSTOM(PointActor, ABP_RoutePoint_C*, 0x18)
            UE_COPY_PROPERTY_CUSTOM(IsMapEntry, bool, 0x20)
            UE_COPY_PROPERTY_CUSTOM(__WorldContext, UObject*, 0x28)
            UE_CALL_STATIC_FUNCTION()
        }
    };


}
