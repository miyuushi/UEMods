#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Game/Shinsen/Core/Characters/BP_CharacterBase/BP_CharacterBase_C.hpp>

namespace WSDK
{
    // Super Size: 0x1BC0
    // Size: 0x1BC0 (unaligned: 0x1BB8, alignment: 0x10)
    class RC_UE4SS_SDK_API ABP_NPC008_C : public WSDK::ABP_CharacterBase_C
    {
    public:
        // Properties.

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Characters/BP_NPC008.BP_NPC008_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
