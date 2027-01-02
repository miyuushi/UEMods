#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>

namespace WSDK
{
    class UAnimSequence;
    class UBlendSpaceBase;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysFL_Animation : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void GetRelevantAnimationInBlendSpace(UBlendSpaceBase* BlendSpace, float Rate, UAnimSequence*& Animation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Animation:GetRelevantAnimationInBlendSpace", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Animation")
            UE_COPY_PROPERTY_CUSTOM(BlendSpace, UBlendSpaceBase*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Rate, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Animation, UAnimSequence*, 0x10)
        }
    };


}
