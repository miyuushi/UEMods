#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenFieldItem.hpp>
#include <Unreal/FText.hpp>

namespace WSDK
{
    class UBoxComponent;
    class UMaterialInstanceDynamic;
    class USceneComponent;
    class UStaticMeshComponent;
    class UWBP_FieldItemName_C;

    // Super Size: 0x260
    // Size: 0x2A0 (unaligned: 0x2A0, alignment: 0x8)
    class RC_UE4SS_SDK_API ABP_FieldItem_C : public WSDK::AShinsenFieldItem
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x260
        USceneComponent* Scene{}; // 0x268
        UBoxComponent* Box{}; // 0x270
        UStaticMeshComponent* Pole{}; // 0x278
        UStaticMeshComponent* Target{}; // 0x280
        UStaticMeshComponent* Icon{}; // 0x288
        UWBP_FieldItemName_C* NameWidget{}; // 0x290
        UMaterialInstanceDynamic* DMI_Icon{}; // 0x298

        // Functions.
        void GetItemName(FText& Text)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:GetItemName", 24)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Text, FText, 0x0)
        }
        void DrawIconTexture()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:DrawIconTexture", 0)
            UE_CALL_FUNCTION()
        }
        void SetTargetVisibility(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:SetTargetVisibility", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void ReceiveBeginPlay()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:ReceiveBeginPlay", 0)
            UE_CALL_FUNCTION()
        }
        void VisibleTarget(bool bVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:VisibleTarget", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisibility, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void SpawnGetEffect()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:SpawnGetEffect", 0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_BP_FieldItem(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/Core/FieldIcon/BP_FieldItem.BP_FieldItem_C:ExecuteUbergraph_BP_FieldItem", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
