#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/Composure/CompositingMaterial.hpp>
#include <UE4SS_SDK/Script/Composure/ComposurePipelineBaseActor.hpp>
#include <UE4SS_SDK/Script/Composure/ECompPassConstructionType.hpp>
#include <UE4SS_SDK/Script/Composure/EInheritedSourceType.hpp>
#include <UE4SS_SDK/Script/Composure/ESceneCameraLinkType.hpp>
#include <UE4SS_SDK/Script/Composure/ETargetUsageFlags.hpp>
#include <UE4SS_SDK/Script/CoreUObject/IntPoint.hpp>
#include <UE4SS_SDK/Script/Engine/CameraActor.hpp>
#include <UE4SS_SDK/Script/Engine/ETextureRenderTargetFormat.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/CoreUObject/UObject/UnrealType.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/TObjectPtr.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class ACameraActor;
    class ACompositingElement;
    class UAlphaTransformPass;
    class UCompositingElementInput;
    class UCompositingElementOutput;
    class UCompositingElementPass;
    class UCompositingElementTransform;
    class UComposureCompositingTargetComponent;
    class UComposurePostProcessingPassProxy;
    class UTexture;
    class UTextureRenderTarget2D;

    // Super Size: 0x238
    // Size: 0x510 (unaligned: 0x510, alignment: 0x8)
    class RC_UE4SS_SDK_API ACompositingElement : public WSDK::AComposurePipelineBaseActor
    {
    public:
        // Properties.
        uint8 padding_1[0x8]{}; // 0x238
        UComposureCompositingTargetComponent* CompositingTarget{}; // 0x240
        UComposurePostProcessingPassProxy* PostProcessProxy{}; // 0x248
        TArray<UCompositingElementInput*> Inputs{}; // 0x250
        TArray<UCompositingElementTransform*> TransformPasses{}; // 0x260
        TArray<UCompositingElementOutput*> Outputs{}; // 0x270
        ESceneCameraLinkType CameraSource{}; // 0x280
        TLazyObjectPtr<ACameraActor> TargetCameraActor{}; // 0x284
        EInheritedSourceType ResolutionSource{}; // 0x2A0
        FIntPoint RenderResolution{}; // 0x2A4
        TEnumAsByte<ETextureRenderTargetFormat> RenderFormat{}; // 0x2AC
        bool bUseSharedTargetPool{}; // 0x2AD
        uint8 padding_2[0x32]{}; // 0x2AE
        int32 FreezeFrameMask{}; // 0x2E0
        uint8 padding_3[0x4]{}; // 0x2E4
        FMulticastScriptDelegate OnTransformPassRendered_BP{}; // 0x2E8
        FMulticastScriptDelegate OnFinalPassRendered_BP{}; // 0x2F8
        FName CompShotIdName{}; // 0x308
        ACompositingElement* Parent{}; // 0x310
        TArray<ACompositingElement*> ChildLayers{}; // 0x318
        uint8 padding_4[0x4]{}; // 0x328
        float OutputOpacity{}; // 0x32C
        TMap<UCompositingElementInput*, ECompPassConstructionType> UserConstructedInputs{}; // 0x330
        TMap<UCompositingElementTransform*, ECompPassConstructionType> UserConstructedTransforms{}; // 0x380
        TMap<UCompositingElementOutput*, ECompPassConstructionType> UserConstructedOutputs{}; // 0x3D0
        TArray<UCompositingElementInput*> InternalInputs{}; // 0x420
        TArray<UCompositingElementTransform*> InternalTransformPasses{}; // 0x430
        TArray<UCompositingElementOutput*> InternalOutputs{}; // 0x440
        UAlphaTransformPass* InternalAlphaPass{}; // 0x450
        uint8 padding_5[0xB8]{}; // 0x458

        // Functions.
        void SetTargetCamera(ACameraActor* NewCameraActor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetTargetCamera", 8)
            UE_COPY_PROPERTY_CUSTOM(NewCameraActor, ACameraActor*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetRenderResolution(FIntPoint NewResolution)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetRenderResolution", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewResolution.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, NewResolution.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetOpacity(float NewOpacity)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetOpacity", 4)
            UE_COPY_PROPERTY_CUSTOM(NewOpacity, float, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetElementName(FName NewName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetElementName", 8)
            UE_COPY_PROPERTY_CUSTOM(NewName, FName, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEditorColorPickingTarget(UTextureRenderTarget2D* PickingTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetEditorColorPickingTarget", 8)
            UE_COPY_PROPERTY_CUSTOM(PickingTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetEditorColorPickerDisplayImage(UTexture* PickerDisplayImage)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:SetEditorColorPickerDisplayImage", 8)
            UE_COPY_PROPERTY_CUSTOM(PickerDisplayImage, UTexture*, 0x0)
            UE_CALL_FUNCTION()
        }
        UTextureRenderTarget2D* RequestNamedRenderTarget(FName ReferenceName, float RenderPercentage, ETargetUsageFlags UsageTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:RequestNamedRenderTarget", 24)
            UE_COPY_PROPERTY_CUSTOM(ReferenceName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(RenderPercentage, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(UsageTag, ETargetUsageFlags, 0xC)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x10)
        }
        UTextureRenderTarget2D* RenderCompositingMaterialToTarget(FCompositingMaterial& CompMaterial, UTextureRenderTarget2D* RenderTarget, FName ResultLookupName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:RenderCompositingMaterialToTarget", 368)
            UE_COPY_PROPERTY_CUSTOM(RenderTarget, UTextureRenderTarget2D*, 0x158)
            UE_COPY_PROPERTY_CUSTOM(ResultLookupName, FName, 0x160)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompMaterial, FCompositingMaterial, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UTextureRenderTarget2D*, 0x168)
        }
        UTexture* RenderCompositingMaterial(FCompositingMaterial& CompMaterial, float RenderScale, FName ResultLookupName, ETargetUsageFlags UsageTag)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:RenderCompositingMaterial", 368)
            UE_COPY_PROPERTY_CUSTOM(RenderScale, float, 0x158)
            UE_COPY_PROPERTY_CUSTOM(ResultLookupName, FName, 0x15C)
            UE_COPY_PROPERTY_CUSTOM(UsageTag, ETargetUsageFlags, 0x164)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(CompMaterial, FCompositingMaterial, 0x0)
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x168)
        }
        UTexture* RenderCompElement(bool bCameraCutThisFrame)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:RenderCompElement", 16)
            UE_COPY_PROPERTY_CUSTOM(bCameraCutThisFrame, bool, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x8)
        }
        bool ReleaseOwnedTarget(UTextureRenderTarget2D* OwnedTarget)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:ReleaseOwnedTarget", 9)
            UE_COPY_PROPERTY_CUSTOM(OwnedTarget, UTextureRenderTarget2D*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void RegisterPassResult(FName ReferenceName, UTexture* PassResult, bool bSetAsLatestRenderResult)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:RegisterPassResult", 17)
            UE_COPY_PROPERTY_CUSTOM(ReferenceName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(PassResult, UTexture*, 0x8)
            UE_COPY_PROPERTY_CUSTOM(bSetAsLatestRenderResult, bool, 0x10)
            UE_CALL_FUNCTION()
        }
        bool IsSubElement()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:IsSubElement", 1)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        TArray<UCompositingElementTransform*> GetTransformsList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetTransformsList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCompositingElementTransform*>, 0x0)
        }
        FIntPoint GetRenderResolution()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetRenderResolution", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FIntPoint, 0x0)
        }
        int32 GetRenderPriority()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetRenderPriority", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(int32, 0x0)
        }
        TArray<UCompositingElementOutput*> GetOutputsList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetOutputsList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCompositingElementOutput*>, 0x0)
        }
        float GetOpacity()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetOpacity", 4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        UTexture* GetLatestRenderResult()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetLatestRenderResult", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x0)
        }
        TArray<UCompositingElementInput*> GetInputsList()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetInputsList", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<UCompositingElementInput*>, 0x0)
        }
        ACompositingElement* GetElementParent()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetElementParent", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACompositingElement*, 0x0)
        }
        FName GetCompElementName()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetCompElementName", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(FName, 0x0)
        }
        TArray<ACompositingElement*> GetChildElements()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:GetChildElements", 16)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(TArray<ACompositingElement*>, 0x0)
        }
        UCompositingElementTransform* FindTransformPass(TSubclassOf<UCompositingElementTransform> TransformType, UTexture*& PassResult, FName OptionalPassName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:FindTransformPass", 32)
            UE_COPY_PROPERTY_CUSTOM(TransformType, TSubclassOf<UCompositingElementTransform>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OptionalPassName, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PassResult, UTexture*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementTransform*, 0x18)
        }
        ACameraActor* FindTargetCamera()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:FindTargetCamera", 8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(ACameraActor*, 0x0)
        }
        UCompositingElementOutput* FindOutputPass(TSubclassOf<UCompositingElementOutput> OutputType, FName OptionalPassName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:FindOutputPass", 24)
            UE_COPY_PROPERTY_CUSTOM(OutputType, TSubclassOf<UCompositingElementOutput>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OptionalPassName, FName, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementOutput*, 0x10)
        }
        UTexture* FindNamedRenderResult(FName PassName, bool bSearchSubElements)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:FindNamedRenderResult", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(bSearchSubElements, bool, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UTexture*, 0x10)
        }
        UCompositingElementInput* FindInputPass(TSubclassOf<UCompositingElementInput> InputType, UTexture*& PassResult, FName OptionalPassName)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:FindInputPass", 32)
            UE_COPY_PROPERTY_CUSTOM(InputType, TSubclassOf<UCompositingElementInput>, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OptionalPassName, FName, 0x10)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PassResult, UTexture*, 0x8)
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementInput*, 0x18)
        }
        bool DeletePass(UCompositingElementPass* PassToDelete)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:DeletePass", 9)
            UE_COPY_PROPERTY_CUSTOM(PassToDelete, UCompositingElementPass*, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        UCompositingElementTransform* CreateNewTransformPass(FName PassName, TSubclassOf<UCompositingElementTransform> TransformType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:CreateNewTransformPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformType, TSubclassOf<UCompositingElementTransform>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementTransform*, 0x10)
        }
        UCompositingElementOutput* CreateNewOutputPass(FName PassName, TSubclassOf<UCompositingElementOutput> OutputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:CreateNewOutputPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutputType, TSubclassOf<UCompositingElementOutput>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementOutput*, 0x10)
        }
        UCompositingElementInput* CreateNewInputPass(FName PassName, TSubclassOf<UCompositingElementInput> InputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:CreateNewInputPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputType, TSubclassOf<UCompositingElementInput>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementInput*, 0x10)
        }
        UCompositingElementTransform* AddNewTransformPass(FName PassName, TSubclassOf<UCompositingElementTransform> TransformType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:AddNewTransformPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(TransformType, TSubclassOf<UCompositingElementTransform>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementTransform*, 0x10)
        }
        UCompositingElementOutput* AddNewOutputPass(FName PassName, TSubclassOf<UCompositingElementOutput> OutputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:AddNewOutputPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(OutputType, TSubclassOf<UCompositingElementOutput>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementOutput*, 0x10)
        }
        UCompositingElementInput* AddNewInputPass(FName PassName, TSubclassOf<UCompositingElementInput> InputType)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/Composure.CompositingElement:AddNewInputPass", 24)
            UE_COPY_PROPERTY_CUSTOM(PassName, FName, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InputType, TSubclassOf<UCompositingElementInput>, 0x8)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(UCompositingElementInput*, 0x10)
        }
    };


}
