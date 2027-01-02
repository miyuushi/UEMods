#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Guid.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/EMobileReflectionCompression.hpp>
#include <UE4SS_SDK/Script/Engine/EReflectionSourceType.hpp>
#include <UE4SS_SDK/Script/Engine/SceneComponent.hpp>

namespace WSDK
{
    class UBillboardComponent;
    class UTextureCube;

    // Super Size: 0x200
    // Size: 0x270 (unaligned: 0x270, alignment: 0x10)
    class RC_UE4SS_SDK_API UReflectionCaptureComponent : public WSDK::USceneComponent
    {
    public:
        // Properties.
        UBillboardComponent* CaptureOffsetComponent{}; // 0x1F8
        EReflectionSourceType ReflectionSourceType{}; // 0x200
        EMobileReflectionCompression MobileReflectionCompression{}; // 0x201
        uint8 padding_1[0x6]{}; // 0x202
        UTextureCube* Cubemap{}; // 0x208
        float SourceCubemapAngle{}; // 0x210
        float Brightness{}; // 0x214
        bool bModifyMaxValueRGBM{}; // 0x218
        uint8 padding_2[0x3]{}; // 0x219
        float MaxValueRGBM{}; // 0x21C
        FVector CaptureOffset{}; // 0x220
        FGuid MapBuildDataId{}; // 0x22C
        uint8 padding_3[0x14]{}; // 0x23C
        UTextureCube* CachedEncodedHDRCubemap{}; // 0x250
        uint8 padding_4[0x18]{}; // 0x258

        // Functions.
    };


}
