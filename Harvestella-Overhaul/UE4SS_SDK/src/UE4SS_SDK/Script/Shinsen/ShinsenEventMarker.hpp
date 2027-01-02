#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/AnimSequence.hpp>
#include <UE4SS_SDK/Script/Engine/SkeletalMesh.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/SoftObjectPtr.hpp>

namespace WSDK
{
    class UAnimSequence;
    class USceneComponent;
    class USkeletalMesh;

    // Super Size: 0x220
    // Size: 0x230 (unaligned: 0x230, alignment: 0x8)
    class RC_UE4SS_SDK_API AShinsenEventMarker : public WSDK::AActor
    {
    public:
        // Properties.
        USceneComponent* DefaultSeceneRoot{}; // 0x220
        bool IsUseFOV{}; // 0x228
        uint8 padding_1[0x3]{}; // 0x229
        float FOV{}; // 0x22C

        // Functions.
        void SetOutlinerDisplayName(FString& InName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenEventMarker:SetOutlinerDisplayName", 16)
            UE_COPY_PROPERTY_CUSTOM(InName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void CreatePreviewMesh(TSoftObjectPtr<USkeletalMesh> InSkeletalMesh, TSoftObjectPtr<UAnimSequence> InAnimSequence)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Shinsen.ShinsenEventMarker:CreatePreviewMesh", 80)
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMesh, TSoftObjectPtr<USkeletalMesh>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InAnimSequence, TSoftObjectPtr<UAnimSequence>, 0x28)
            UE_CALL_FUNCTION()
        }
    };


}
