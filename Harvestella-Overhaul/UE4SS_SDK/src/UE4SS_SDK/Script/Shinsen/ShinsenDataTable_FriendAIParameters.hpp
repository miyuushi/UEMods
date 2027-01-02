#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenDataTable_CharacterAIParameters.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenTableRow_FriendAIParameters.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0xB0
    // Size: 0xB0 (unaligned: 0xB0, alignment: 0x8)
    class RC_UE4SS_SDK_API UShinsenDataTable_FriendAIParameters : public WSDK::UShinsenDataTable_CharacterAIParameters
    {
    public:
        // Properties.

        // Functions.
        TArray<FShinsenTableRow_FriendAIParameters> GetParametersFromCharacterID(FString& CharacterID)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataTable_FriendAIParameters:GetParametersFromCharacterID", 32)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<FShinsenTableRow_FriendAIParameters>, 0x10)
        }
        void GetParameterFromCharacterID(FString& CharacterID, FShinsenTableRow_FriendAIParameters& AIParameters, bool& bFound)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenDataTable_FriendAIParameters:GetParameterFromCharacterID", 89)
            UE_COPY_PROPERTY_CUSTOM(CharacterID, FString, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(AIParameters, FShinsenTableRow_FriendAIParameters, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(bFound, bool, 0x58)
        }
    };


}
