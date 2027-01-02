#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Niagara/ENiagaraPreviewGridResetMode.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/TObjectPtr.hpp>

namespace WSDK
{
    class ANiagaraPreviewBase;
    class UChildActorComponent;
    class UNiagaraComponent;
    class UNiagaraPreviewAxis;
    class UNiagaraSystem;

    // Super Size: 0x220
    // Size: 0x270 (unaligned: 0x270, alignment: 0x8)
    class RC_UE4SS_SDK_API ANiagaraPreviewGrid : public WSDK::AActor
    {
    public:
        // Properties.
        UNiagaraSystem* System{}; // 0x220
        ENiagaraPreviewGridResetMode ResetMode{}; // 0x228
        uint8 padding_1[0x7]{}; // 0x229
        UNiagaraPreviewAxis* PreviewAxisX{}; // 0x230
        UNiagaraPreviewAxis* PreviewAxisY{}; // 0x238
        TSubclassOf<ANiagaraPreviewBase> PreviewClass{}; // 0x240
        float SpacingX{}; // 0x248
        float SpacingY{}; // 0x24C
        int32 NumX{}; // 0x250
        int32 NumY{}; // 0x254
        TArray<UChildActorComponent*> PreviewComponents{}; // 0x258
        uint8 padding_2[0x8]{}; // 0x268

        // Functions.
        void SetPaused(bool bPaused)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewGrid:SetPaused", 1)
            UE_COPY_PROPERTY_CUSTOM(bPaused, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void GetPreviews(TArray<UNiagaraComponent*>& OutPreviews)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewGrid:GetPreviews", 16)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutPreviews, TArray<UNiagaraComponent*>, 0x0)
        }
        void DeactivatePreviews()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewGrid:DeactivatePreviews", 0)
            UE_CALL_FUNCTION()
        }
        void ActivatePreviews(bool bReset)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Niagara.NiagaraPreviewGrid:ActivatePreviews", 1)
            UE_COPY_PROPERTY_CUSTOM(bReset, bool, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
