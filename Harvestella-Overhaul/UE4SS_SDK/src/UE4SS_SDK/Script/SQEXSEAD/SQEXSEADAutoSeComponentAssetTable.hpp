#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/DataAsset.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentAssetTableNonSurface.hpp>
#include <UE4SS_SDK/Script/SQEXSEAD/SQEXSEADAutoSeComponentAssetTablePerSurface.hpp>
#include <UE4SS_SDK/Script/SQEXSEADUtils/SQEXSEADSurfaceAssetReferenceTableData.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0x2500 (unaligned: 0x2500, alignment: 0x8)
    class RC_UE4SS_SDK_API USQEXSEADAutoSeComponentAssetTable : public WSDK::UDataAsset
    {
    public:
        // Properties.
        FSQEXSEADAutoSeComponentAssetTablePerSurface PerSurfaceInfos[63]{}; // 0x30
        FSQEXSEADAutoSeComponentAssetTableNonSurface NonSurfaceInfos{}; // 0x23A0
        FSQEXSEADSurfaceAssetReferenceTableData AuxSurfaceAssetTable{}; // 0x24F0

        // Functions.
    };


}
