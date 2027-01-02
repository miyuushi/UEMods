#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenEventMarker.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UArrowComponent;
    class USkeletalMesh;

    // Super Size: 0x230
    // Size: 0x288 (unaligned: 0x288, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_EventMarker_C : public WSDK::AShinsenEventMarker
    {
    public:
        // Properties.
        UArrowComponent* Arrow{}; // 0x230
        TSoftObjectPtr<USkeletalMesh> SkeletalMesh{}; // 0x238
        TSoftObjectPtr<UAnimSequence> AnimSequence{}; // 0x260

        // Functions.
        void UserConstructionScript()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/BluePrints/BP_EventMarker.BP_EventMarker_C:UserConstructionScript", 0)
            UE_CALL_FUNCTION()
        }
    };


}
