#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/EShinsenMapStat.hpp>
#include <UE4SS_SDK/Script/Shinsen/MapLoadLevel.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapParameterStruct.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class AShinsenCharacter;
    class AShinsenMapPlayerStart;
    class AShinsenRoutePoint;
    class ULevelStreamingDynamic;
    class UObject;
    class UPrimitiveComponent;
    class UUserWidget;
    class UWorld;

    // Super Size: 0xB0
    // Size: 0x5B0 (unaligned: 0x5B0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenMapComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0xB0
        TArray<AShinsenCharacter*> MapObjArray{}; // 0xB8
        uint8 padding_2[0x68]{}; // 0xC8
        TArray<AShinsenMapPlayerStart*> PlayerStartArray{}; // 0x130
        float MapLimitMinX{}; // 0x140
        float MapLimitMaxX{}; // 0x144
        float MapLimitMinY{}; // 0x148
        float MapLimitMaxY{}; // 0x14C
        float FadeTime{}; // 0x150
        bool bDisableFadeIn{}; // 0x154
        bool bDisableFadeOut{}; // 0x155
        uint8 padding_3[0xA]{}; // 0x156
        EShinsenMapStat Stat{}; // 0x160
        uint8 padding_4[0x107]{}; // 0x161
        TArray<FMapLoadLevel> LoadLevels{}; // 0x268
        TArray<FMapLoadLevel> CacheLoadLevels{}; // 0x278
        uint8 padding_5[0x98]{}; // 0x288
        FMulticastScriptDelegate OnBeginMap{}; // 0x320
        FMulticastScriptDelegate OnEndMap{}; // 0x330
        FMulticastScriptDelegate OnBeginMapAfterFade{}; // 0x340
        TMap<UObject*, FString> EnemyObjects{}; // 0x350
        uint8 padding_6[0x50]{}; // 0x3A0
        TArray<AActor*> RoutePointActors{}; // 0x3F0
        TMap<FString, AShinsenRoutePoint*> PointIDToRoutePointActor{}; // 0x400
        TArray<AActor*> BattleAreaTriggers{}; // 0x450
        uint8 padding_7[0x10]{}; // 0x460
        TMap<FString, UObject*> LoadedCharacters{}; // 0x470
        uint8 padding_8[0xD8]{}; // 0x4C0
        UUserWidget* LoadingWidget{}; // 0x598
        TArray<UPrimitiveComponent*> WaterSurfaceComponents{}; // 0x5A0

        // Functions.
        static void UnLoadLevelInstance(UObject* WorldContextObject, ULevelStreamingDynamic* StreamingLevel, bool& bOutSuccess)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:UnLoadLevelInstance", 17)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenMapComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(StreamingLevel, ULevelStreamingDynamic*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutSuccess, bool, 0x10)
        }
        void StopSetMapParameterToAsync()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:StopSetMapParameterToAsync", 0)
            UE_CALL_FUNCTION()
        }
        void SpawnPickingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SpawnPickingActor", 0)
            UE_CALL_FUNCTION()
        }
        void SetupFriends(TArray<FString>& vInId, bool InIsCheckMapGroup)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SetupFriends", 17)
            UE_COPY_PROPERTY_CUSTOM(InIsCheckMapGroup, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(vInId, TArray<FString>, 0x0)
        }
        void SetMapParameterToAsync(FShinsenMapParameterStruct& Parameter, float FadingTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SetMapParameterToAsync", 36)
            UE_COPY_PROPERTY_CUSTOM(FadingTime, float, 0x20)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameter, FShinsenMapParameterStruct, 0x0)
        }
        void SetMapParameter(FShinsenMapParameterStruct& Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SetMapParameter", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameter, FShinsenMapParameterStruct, 0x0)
        }
        void SetMapChange(FName NextMapID, FName NextPointID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SetMapChange", 16)
            UE_COPY_PROPERTY_CUSTOM(NextMapID, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(NextPointID, FName, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetEnableFriendResurrectionTimer(bool bFlag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:SetEnableFriendResurrectionTimer", 1)
            UE_COPY_PROPERTY_CUSTOM(bFlag, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ResurrectionFriendAll()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:ResurrectionFriendAll", 0)
            UE_CALL_FUNCTION()
        }
        bool ResurrectionFriend(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:ResurrectionFriend", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void RespawnPickingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:RespawnPickingActor", 0)
            UE_CALL_FUNCTION()
        }
        void RespawnFriend(bool bInApplyFriendPassive)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:RespawnFriend", 1)
            UE_COPY_PROPERTY_CUSTOM(bInApplyFriendPassive, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void Reset()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:Reset", 0)
            UE_CALL_FUNCTION()
        }
        bool RemoveParty(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:RemoveParty", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        static void IsTextureStreamLoading(UObject* WorldContextObject, bool& bLoading)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:IsTextureStreamLoading", 9)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenMapComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bLoading, bool, 0x8)
        }
        bool IsPendingMapChange()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:IsPendingMapChange", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        bool isFriendResurrectionWaiting(FString& InCharID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:isFriendResurrectionWaiting", 17)
            UE_COPY_PROPERTY_CUSTOM(InCharID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool IsContainLoadLevels(UWorld* InLevelWorld)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:IsContainLoadLevels", 9)
            UE_COPY_PROPERTY_CUSTOM(InLevelWorld, UWorld*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool IsBattleFriend()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:IsBattleFriend", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        AShinsenRoutePoint* getRoutePoint(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:getRoutePoint", 24)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenRoutePoint*, 0x10)
        }
        FString GetPrevMapID()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetPrevMapID", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
        void GetMapParameter(FShinsenMapParameterStruct& Parameter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetMapParameter", 32)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Parameter, FShinsenMapParameterStruct, 0x0)
        }
        void GetMapNameById(FString& ID, FName& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetMapNameById", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x10)
        }
        UWorld* GetLoadPersistantLevelWorld()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetLoadPersistantLevelWorld", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UWorld*, 0x0)
        }
        static void GetLevelChildNames(UObject* WorldContextObject, ULevelStreamingDynamic* LevelStream, bool& bSuccess, TArray<FString>& names)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetLevelChildNames", 40)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenMapComponent")
            UE_COPY_PROPERTY_CUSTOM(WorldContextObject, UObject*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(LevelStream, ULevelStreamingDynamic*, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bSuccess, bool, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(names, TArray<FString>, 0x18)
        }
        AShinsenCharacter* GetEnemyFromID(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetEnemyFromID", 24)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x10)
        }
        bool GetEnableFriendResurrectionTimer()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetEnableFriendResurrectionTimer", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        ULevelStreamingDynamic* GetCurrentStreamingLevel()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetCurrentStreamingLevel", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ULevelStreamingDynamic*, 0x0)
        }
        void GetCurrentMapName(FName& Name)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetCurrentMapName", 8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Name, FName, 0x0)
        }
        void GetCurrentMapID(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GetCurrentMapID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FString, 0x0)
        }
        AShinsenCharacter* GenerateEnemyFromIDAndLocation(FString& ID, FTransform Transform)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GenerateEnemyFromIDAndLocation", 72)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x10, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x10, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x10, 0x20)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x40)
        }
        AShinsenCharacter* GenerateEnemyFromID(FString& ID, bool bInPlayMontageSpawn)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:GenerateEnemyFromID", 32)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bInPlayMontageSpawn, bool, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x18)
        }
        bool ForceDestroyMapObj(AShinsenCharacter* inCharacter)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:ForceDestroyMapObj", 9)
            UE_COPY_PROPERTY_CUSTOM(inCharacter, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        bool ForceCreateMapObj(FString& inUID, FVector inScale3D)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:ForceCreateMapObj", 29)
            UE_COPY_PROPERTY_CUSTOM(inUID, FString, 0x0)
            UE_COPY_VECTOR(inScale3D, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x1C)
        }
        void EndMapSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:EndMapSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void DestroyPickingActor()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:DestroyPickingActor", 0)
            UE_CALL_FUNCTION()
        }
        bool DestroyEnemyFromID(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:DestroyEnemyFromID", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        bool DeathEnemyFromID(FString& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:DeathEnemyFromID", 17)
            UE_COPY_PROPERTY_CUSTOM(ID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
        void BreakUpParty()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:BreakUpParty", 0)
            UE_CALL_FUNCTION()
        }
        void BeginMapSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:BeginMapSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        void BeginMapAfterFadeSignature__DelegateSignature()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:BeginMapAfterFadeSignature__DelegateSignature", 0)
            UE_CALL_FUNCTION()
        }
        bool AddParty(FString& InId)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenMapComponent:AddParty", 17)
            UE_COPY_PROPERTY_CUSTOM(InId, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x10)
        }
    };


}
