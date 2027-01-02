#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Interface.hpp>

namespace WSDK
{
    class UCompositingInputInterfaceProxy;
    class UTexture;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ICompositingInputInterface : public WSDK::UInterface
    {
    public:
        // Properties.

        // Functions.
        void OnFrameEnd(UCompositingInputInterfaceProxy* Proxy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingInputInterface:OnFrameEnd", 8)
            UE_COPY_PROPERTY_CUSTOM(Proxy, UCompositingInputInterfaceProxy*, 0x0)
            UE_CALL_FUNCTION()
        }
        void OnFrameBegin(UCompositingInputInterfaceProxy* Proxy, bool bCameraCutThisFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingInputInterface:OnFrameBegin", 9)
            UE_COPY_PROPERTY_CUSTOM(Proxy, UCompositingInputInterfaceProxy*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bCameraCutThisFrame, bool, 0x8)
            UE_CALL_FUNCTION()
        }
        UTexture* GenerateInput(UCompositingInputInterfaceProxy* Proxy)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingInputInterface:GenerateInput", 16)
            UE_COPY_PROPERTY_CUSTOM(Proxy, UCompositingInputInterfaceProxy*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x8)
        }
    };


}
