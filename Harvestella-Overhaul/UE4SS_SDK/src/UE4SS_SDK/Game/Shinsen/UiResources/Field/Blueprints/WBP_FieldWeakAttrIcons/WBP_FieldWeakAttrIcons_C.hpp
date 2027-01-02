#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetFieldWeakAttrIcons.hpp>

namespace WSDK
{
    // Super Size: 0x298
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldWeakAttrIcons_C : public WSDK::UShinsenWidgetFieldWeakAttrIcons
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x298

        // Functions.
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldWeakAttrIcons.WBP_FieldWeakAttrIcons_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldWeakAttrIcons(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldWeakAttrIcons.WBP_FieldWeakAttrIcons_C:ExecuteUbergraph_WBP_FieldWeakAttrIcons", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
