#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataTable_CharacterAIParameters.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_EnemyAIParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataTable_EnemyAIParameters : public WSDK::UShinsenDataTable_CharacterAIParameters
    {
    public:
        // Properties.

        // Functions.
        TArray<FShinsenTableRow_EnemyAIParameters> GetParametersFromCharacterID(FString& CharacterID, FString& MapID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataTable_EnemyAIParameters:GetParametersFromCharacterID", 48)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapID, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FShinsenTableRow_EnemyAIParameters>, 0x20)
        }
        void GetParameterFromCharacterID(FString& CharacterID, FString& MapID, FShinsenTableRow_EnemyAIParameters& EnemyAIParameters, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataTable_EnemyAIParameters:GetParameterFromCharacterID", 129)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MapID, FString, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(EnemyAIParameters, FShinsenTableRow_EnemyAIParameters, 0x20)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x80)
        }
    };


}
