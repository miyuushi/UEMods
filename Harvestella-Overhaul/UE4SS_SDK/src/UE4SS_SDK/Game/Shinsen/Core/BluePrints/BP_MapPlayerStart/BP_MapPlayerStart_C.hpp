#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenMapPlayerStart.hpp>

namespace WSDK
{
    class UTextRenderComponent;

    // Super Size: 0x258
    // Size: 0x260 (unaligned: 0x260, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_MapPlayerStart_C : public WSDK::AShinsenMapPlayerStart
    {
    public:
        // Properties.
        UTextRenderComponent* TextRender{}; // 0x258

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_MapPlayerStart.BP_MapPlayerStart_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
