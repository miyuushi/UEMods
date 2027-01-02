#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenCharacterInitParam.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class APawn;
    class AShinsenCharacter;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenCharacterFL : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static AShinsenCharacter* SpawnPlayerFromClass(FShinsenCharacterInitParam& Param, TSubclassOf<APawn> PawnClass)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterFL:SpawnPlayerFromClass", 128)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacterFL")
            UE_COPY_PROPERTY_CUSTOM(PawnClass, TSubclassOf<APawn>, 0x70)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FShinsenCharacterInitParam, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x78)
        }
        static AShinsenCharacter* Spawn(FShinsenCharacterInitParam& Param)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterFL:Spawn", 120)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacterFL")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Param, FShinsenCharacterInitParam, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(AShinsenCharacter*, 0x70)
        }
        static int32 GetLearnSpAttackPoint()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenCharacterFL:GetLearnSpAttackPoint", 4)
            UE_SET_STATIC_SELF("/Script/Shinsen.Default__ShinsenCharacterFL")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
    };


}
