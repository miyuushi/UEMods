#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAntiAlias.hpp>
#include <UE4SS_SDK/Script/Shinsen/EAppWindowType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EFpsLimit.hpp>
#include <UE4SS_SDK/Script/Shinsen/ELanguage.hpp>
#include <UE4SS_SDK/Script/Shinsen/ERenderingResolution.hpp>
#include <UE4SS_SDK/Script/Shinsen/EResolution.hpp>
#include <UE4SS_SDK/Script/Shinsen/KeyConfigration.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x0
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    struct RC_UE4SS_SDK_API FOptionWork
    {
    public:
        static constexpr size_t StaticSize()
        {
            return 0x48;
        }

        FOptionWork& operator=(const FOptionWork& Other)
        {
            if (this == &Other) { return *this; }
            memcpy(this, &Other, StaticSize());
            return *this;
        }

        // Properties.
        uint8 SoundVolumeMaster{}; // 0x0
        uint8 SoundVolumeBgm{}; // 0x1
        uint8 SoundVolumeSe{}; // 0x2
        uint8 SoundVolumeVoice{}; // 0x3
        bool bEnableVibration{}; // 0x4
        bool bCameraReverseV{}; // 0x5
        bool bCameraReverseH{}; // 0x6
        uint8 padding_1[0x1]{}; // 0x7
        int32 CameraRotSpeedLevelV{}; // 0x8
        int32 CameraRotSpeedLevelH{}; // 0xC
        FString SelectLanguage{}; // 0x10
        ELanguage LanguageText{}; // 0x20
        ELanguage LanguageVoice{}; // 0x21
        bool bClockDisplay12H{}; // 0x22
        bool bEnableMinimapRotate{}; // 0x23
        uint8 padding_2[0x4]{}; // 0x24
        TArray<FKeyConfigration> KeySettings{}; // 0x28
        bool bToggleDecideButton{}; // 0x38
        EAppWindowType WindowType{}; // 0x39
        EResolution Resolution{}; // 0x3A
        bool bVSyncEnable{}; // 0x3B
        int32 Brightness{}; // 0x3C
        ERenderingResolution RenderingResolution{}; // 0x40
        EAntiAlias AntiAlias{}; // 0x41
        EFpsLimit FpsLimit{}; // 0x42
        uint8 padding_3[0x5]{}; // 0x43

        // Functions.
    };


}
