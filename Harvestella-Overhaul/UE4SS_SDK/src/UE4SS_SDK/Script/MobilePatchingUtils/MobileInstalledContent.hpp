#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Object.hpp>
#include <Unreal/FString.hpp>

namespace WSDK
{
    // Super Size: 0x28
    // Size: 0x48 (unaligned: 0x48, alignment: 0x8)
    class RC_UE4SS_SDK_API UMobileInstalledContent : public WSDK::UObject
    {
    public:
        // Properties.
        uint8 padding_1[0x20]{}; // 0x28

        // Functions.
        bool Mount(int32 PakOrder, FString& MountPoint)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobileInstalledContent:Mount", 25)
            UE_COPY_PROPERTY_CUSTOM(PakOrder, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(MountPoint, FString, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x18)
        }
        float GetInstalledContentSize()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobileInstalledContent:GetInstalledContentSize", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        float GetDiskFreeSpace()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/MobilePatchingUtils.MobileInstalledContent:GetDiskFreeSpace", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
    };


}
