#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;
    class UWidgetComponent;

    // Super Size: 0x220
    // Size: 0x278 (unaligned: 0x278, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_PlacingPreviewMesh_C : public WSDK::AActor
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x220
        UStaticMeshComponent* StaticMesh{}; // 0x228
        UWidgetComponent* Widget{}; // 0x230
        USkeletalMeshComponent* SkeletalMesh{}; // 0x238
        USceneComponent* MeshRoot{}; // 0x240
        USceneComponent* DefaultSceneRoot{}; // 0x248
        FString ItemId{}; // 0x250
        float MeshScale{}; // 0x260
        uint8 padding_1[0x4]{}; // 0x264
        FString MeshPath{}; // 0x268

        // Functions.
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_PlacingPreviewMesh.BP_PlacingPreviewMesh_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void InitWidgetPosition(float Width, float Height)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_PlacingPreviewMesh.BP_PlacingPreviewMesh_C:InitWidgetPosition", 8)
            UE_COPY_PROPERTY_CUSTOM(Width, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Height, float, 0x4)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_PlacingPreviewMesh(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/Farm/BP_PlacingPreviewMesh.BP_PlacingPreviewMesh_C:ExecuteUbergraph_BP_PlacingPreviewMesh", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
