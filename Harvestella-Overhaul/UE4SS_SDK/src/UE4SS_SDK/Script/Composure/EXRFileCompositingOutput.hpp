#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingElementOutput.hpp>
#include <UE4SS_SDK/Script/Composure/EExrCompressionOptions.hpp>
#include <UE4SS_SDK/Script/CoreUObject/FrameRate.hpp>
#include <UE4SS_SDK/Script/Engine/DirectoryPath.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x60
    // Size: 0x98 (unaligned: 0x98, alignment: 0x8)
    class RC_UE4SS_SDK_API UEXRFileCompositingOutput : public WSDK::UCompositingElementOutput
    {
    public:
        // Properties.
        FDirectoryPath OutputDirectiory{}; // 0x60
        FString FilenameFormat{}; // 0x70
        FFrameRate OutputFrameRate{}; // 0x80
        EExrCompressionOptions Compression{}; // 0x88
        uint8 padding_1[0xF]{}; // 0x89

        // Functions.
    };


}
