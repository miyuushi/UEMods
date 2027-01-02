#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <UE4SS_SDK/Script/ImageWriteQueue/ImageWriteOptions.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/EFileMediaOutputPixelFormat.hpp>
#include <UE4SS_SDK/Script/MediaIOCore/MediaOutput.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x30
    // Size: 0xD0 (unaligned: 0xD0, alignment: 0x10)
    class RC_UE4SS_SDK_API UFileMediaOutput : public WSDK::UMediaOutput
    {
    public:
        // Properties.
        FImageWriteOptions WriteOptions{}; // 0x30
        FDirectoryPath FilePath{}; // 0x90
        FString BaseFileName{}; // 0xA0
        bool bOverrideDesiredSize{}; // 0xB0
        uint8 padding_1[0x3]{}; // 0xB1
        FIntPoint DesiredSize{}; // 0xB4
        bool bOverridePixelFormat{}; // 0xBC
        uint8 padding_2[0x3]{}; // 0xBD
        EFileMediaOutputPixelFormat DesiredPixelFormat{}; // 0xC0
        uint8 padding_3[0xC]{}; // 0xC4

        // Functions.
    };


}
