#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/ActorComponent.hpp>
#include <UE4SS_SDK/Script/Engine/ComponentSync.hpp>
#include <UE4SS_SDK/Script/Engine/LODMappingData.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class UPrimitiveComponent;

    // Super Size: 0xB0
    // Size: 0x140 (unaligned: 0x140, alignment: 0x8)
    class RC_UE4SS_SDK_API ULODSyncComponent : public WSDK::UActorComponent
    {
    public:
        // Properties.
        int32 NumLODs{}; // 0xB0
        int32 ForcedLOD{}; // 0xB4
        TArray<FComponentSync> ComponentsToSync{}; // 0xB8
        TMap<FName, FLODMappingData> CustomLODMapping{}; // 0xC8
        int32 CurrentLOD{}; // 0x118
        int32 CurrentNumLODs{}; // 0x11C
        TArray<UPrimitiveComponent*> DriveComponents{}; // 0x120
        TArray<UPrimitiveComponent*> SubComponents{}; // 0x130

        // Functions.
        FString GetLODSyncDebugText()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Engine.LODSyncComponent:GetLODSyncDebugText", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FString, 0x0)
        }
    };


}
