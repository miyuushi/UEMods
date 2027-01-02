#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Rotator.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_BoolMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_ClassMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_EnumMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_FloatMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_IntMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_NameMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_ObjectMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_RotatorMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_StringMap.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenAnimNotifyVariableComponent_VectorMap.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class UObject;

    // Super Size: 0xB0
    // Size: 0x3D0 (unaligned: 0x3D0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenAnimNotifyVariableComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_BoolMap> TemporarilyBoolMap{}; // 0xB0
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_IntMap> TemporarilyIntMap{}; // 0x100
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_FloatMap> TemporarilyFloatMap{}; // 0x150
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_ObjectMap> TemporarilyObjectMap{}; // 0x1A0
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_ClassMap> TemporarilyClassMap{}; // 0x1F0
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_VectorMap> TemporarilyVectorMap{}; // 0x240
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_RotatorMap> TemporarilyRotatorMap{}; // 0x290
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_StringMap> TemporarilyStringMap{}; // 0x2E0
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_NameMap> TemporarilyNameMap{}; // 0x330
        TMap<FGuid, FShinsenAnimNotifyVariableComponent_EnumMap> TemporarilyEnumMap{}; // 0x380

        // Functions.
        void SetVector(FGuid& ID, FName Key, FVector Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetVector", 36)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_VECTOR(Value, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetString(FGuid& ID, FName Key, FString& Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetString", 40)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, FString, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetRotator(FGuid& ID, FName Key, FRotator Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetRotator", 36)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Pitch, 0x18, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Yaw, 0x18, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Value.Roll, 0x18, 0x8)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetObject(FGuid& ID, FName Key, UObject* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetObject", 32)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, UObject*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetName(FGuid& ID, FName Key, FName Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetName", 32)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, FName, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetInt(FGuid& ID, FName Key, int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetInt", 28)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetFloat(FGuid& ID, FName Key, float Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetFloat", 28)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetEnum(FGuid& ID, FName Key, uint8 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetEnum", 25)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, uint8, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetClass(FGuid& ID, FName Key, UClass* Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetClass", 32)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, UClass*, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void SetBool(FGuid& ID, FName Key, bool Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:SetBool", 25)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Value, bool, 0x18)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void RemoveFromID(FGuid& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:RemoveFromID", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
        void GetVector(FGuid& ID, FName Key, FVector& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetVector", 37)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FVector, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x24)
        }
        void GetString(FGuid& ID, FName Key, FString& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetString", 41)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FString, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x28)
        }
        void GetRotator(FGuid& ID, FName Key, FRotator& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetRotator", 37)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FRotator, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x24)
        }
        void GetObject(FGuid& ID, FName Key, UObject*& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetObject", 33)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, UObject*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x20)
        }
        void GetName(FGuid& ID, FName Key, FName& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetName", 33)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, FName, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x20)
        }
        void GetInt(FGuid& ID, FName Key, int32& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetInt", 29)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, int32, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x1C)
        }
        void GetFloat(FGuid& ID, FName Key, float& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetFloat", 29)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, float, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x1C)
        }
        void GetEnum(FGuid& ID, FName Key, uint8& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetEnum", 26)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, uint8, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x19)
        }
        void GetClass(FGuid& ID, FName Key, UClass*& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetClass", 33)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, UClass*, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x20)
        }
        void GetBool(FGuid& ID, FName Key, bool& Value, bool& Succeed)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:GetBool", 26)
            UE_COPY_PROPERTY_CUSTOM(Key, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Value, bool, 0x18)
            UE_COPY_OUT_PROPERTY_CUSTOM(Succeed, bool, 0x19)
        }
        void AllRemove(FGuid& ID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenAnimNotifyVariableComponent:AllRemove", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ID, FGuid, 0x0)
        }
    };


}
