#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/ECharacterAttr.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetBase.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/SlateCore/SlateBrush.hpp>
#include <Unreal/Core/Containers/Array.hpp>

namespace WSDK
{
    class AShinsenCharacter;
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UParticleSystem;
    class UParticleSystemWidget;
    class UProgressBar;
    class UTexture2D;
    class UWidgetAnimation;

    // Super Size: 0x2F8
    // Size: 0x470 (unaligned: 0x46C, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_FieldBreakGauge_C : public WSDK::UShinsenWidgetBase
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x2F8
        UWidgetAnimation* AnimationGauge4Flash{}; // 0x300
        UWidgetAnimation* AnimationGauge3Flash{}; // 0x308
        UWidgetAnimation* AnimationGauge2Flash{}; // 0x310
        UWidgetAnimation* AnimationGauge1Flash{}; // 0x318
        UWidgetAnimation* AnimationFrame1Flash{}; // 0x320
        UCanvasPanel* CanvasPanel_Gauge1{}; // 0x328
        UCanvasPanel* CanvasPanel_Gauge2{}; // 0x330
        UCanvasPanel* CanvasPanel_Gauge3{}; // 0x338
        UCanvasPanel* CanvasPanel_Gauge4{}; // 0x340
        UCanvasPanel* CanvasPanel_Root{}; // 0x348
        UImage* Image_BreakFrame1{}; // 0x350
        UImage* Image_BreakFrame1_Flash{}; // 0x358
        UImage* Image_BreakFrame2{}; // 0x360
        UImage* Image_Gauge1_Flash{}; // 0x368
        UImage* Image_Gauge2_Flash{}; // 0x370
        UImage* Image_Gauge3_Flash{}; // 0x378
        UImage* Image_Gauge4_Flash{}; // 0x380
        UImage* Image_GaugeCenter12{}; // 0x388
        UImage* Image_GaugeCenter23{}; // 0x390
        UImage* Image_GaugeCenter34{}; // 0x398
        UImage* Image_Pin{}; // 0x3A0
        UParticleSystemWidget* Particle_BreakFrame2{}; // 0x3A8
        UParticleSystemWidget* Particle_Gauge1Border{}; // 0x3B0
        UParticleSystemWidget* Particle_Gauge1Break{}; // 0x3B8
        UParticleSystemWidget* Particle_Gauge2Border{}; // 0x3C0
        UParticleSystemWidget* Particle_Gauge2Break{}; // 0x3C8
        UParticleSystemWidget* Particle_Gauge3Border{}; // 0x3D0
        UParticleSystemWidget* Particle_Gauge3Break{}; // 0x3D8
        UParticleSystemWidget* Particle_Gauge4Border{}; // 0x3E0
        UParticleSystemWidget* Particle_Gauge4Break{}; // 0x3E8
        UParticleSystemWidget* Particle_GaugeCenter12{}; // 0x3F0
        UParticleSystemWidget* Particle_GaugeCenter23{}; // 0x3F8
        UParticleSystemWidget* Particle_GaugeCenter34{}; // 0x400
        UProgressBar* ProgressBar_Gauge1{}; // 0x408
        UProgressBar* ProgressBar_Gauge2{}; // 0x410
        UProgressBar* ProgressBar_Gauge3{}; // 0x418
        UProgressBar* ProgressBar_Gauge4{}; // 0x420
        AShinsenCharacter* Character{}; // 0x428
        FVector2D NormalGaugeBorderRange{}; // 0x430
        bool IsBreakFramePS{}; // 0x438
        uint8 padding_1[0x3]{}; // 0x439
        float FlashLimit{}; // 0x43C
        bool IsBreakFrame1Flash{}; // 0x440
        uint8 padding_2[0x7]{}; // 0x441
        TArray<bool> IsGaugeFlash{}; // 0x448
        TArray<float> GaugePrevRate{}; // 0x458
        float BreakGaugeRate50{}; // 0x468

        // Functions.
        void GetMaxBreakGaugeRate(float& Rate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Max Break Gauge Rate", 4)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Rate, float, 0x0)
        }
        void GetIndexBreakGaugePercent(int32 Index, float& Percent)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Break Gauge Percent", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Percent, float, 0x4)
        }
        void SetIndexGaugeDisp(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Set Index Gauge Disp", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        bool IsIndexBreakDisp(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Is Index Break Disp", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x4)
        }
        void GetIndexFlashMaterial(int32 Index, UMaterialInstanceDynamic*& Material)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Flash Material", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Material, UMaterialInstanceDynamic*, 0x8)
        }
        void GetIndexFlashGauge(int32 Index, UImage*& GaugeImage)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Flash Gauge", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(GaugeImage, UImage*, 0x8)
        }
        void GetIndexFlashAnimation(int32 Index, UWidgetAnimation*& Animation)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Flash Animation", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Animation, UWidgetAnimation*, 0x8)
        }
        void GetIndexBreakGaugeBorderPS(int32 Index, UParticleSystem*& PS_NormalGaugeBorder)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Break Gauge Border PS", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PS_NormalGaugeBorder, UParticleSystem*, 0x8)
        }
        void GetIndexNormalGaugeBorderPS(int32 Index, UParticleSystem*& PS_NormalGaugeBorder)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Normal Gauge Border PS", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PS_NormalGaugeBorder, UParticleSystem*, 0x8)
        }
        void UpdateBreakGaugeBreakParticle(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Break Gauge Break Particle", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBreakGaugeBorderParticle(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Break Gauge Border Particle", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateBreakGaugeProgressBar(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Break Gauge Progress Bar", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNormalGaugeFlash(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Normal Gauge Flash", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNormalGaugeBreakParticle(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Normal Gauge Break Particle", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNormalGaugeBorderParticle(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Normal Gauge Border Particle", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateNormalGaugeProgressBar(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Normal Gauge Progress Bar", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpadateBreakFrame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Upadate Break Frame", 0)
            UE_CALL_FUNCTION()
        }
        void GetIndexBreakTimerRate(int32 Index, float& PointRate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Break Timer Rate", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointRate, float, 0x4)
        }
        void GetIndexBreakPointRate(int32 Index, float& PointRate)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Break Point Rate", 8)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(PointRate, float, 0x4)
        }
        void GetIndexGaugeBreakParticle(int32 Index, UParticleSystemWidget*& Particle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Gauge Break Particle", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Particle, UParticleSystemWidget*, 0x8)
        }
        void GetIndexGaugeBorderParticle(int32 Index, UParticleSystemWidget*& Particle)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Gauge Border Particle", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Particle, UParticleSystemWidget*, 0x8)
        }
        void GetIndexGaugeProgressBar(int32 Index, UProgressBar*& ProgressBar)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Gauge Progress Bar", 16)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(ProgressBar, UProgressBar*, 0x8)
        }
        void GetIndexBreakGaugeTexture(int32 Index, UTexture2D*& BG, UTexture2D*& Fill)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Break Gauge Texture", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BG, UTexture2D*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Fill, UTexture2D*, 0x10)
        }
        void GetIndexNormalGaugeTexture(int32 Index, UTexture2D*& BG, UTexture2D*& Fill)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Normal Gauge Texture", 24)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(BG, UTexture2D*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(Fill, UTexture2D*, 0x10)
        }
        void GetGaugeCenterParam(int32 InIndex, UImage*& OutImage, UParticleSystemWidget*& OutParticle, bool& OutBreaking)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Gauge Center Param", 25)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(OutImage, UImage*, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutParticle, UParticleSystemWidget*, 0x10)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutBreaking, bool, 0x18)
        }
        void GetIndexGaugeAttr(int32 Index, ECharacterAttr& Attr)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Get Index Gauge Attr", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Attr, ECharacterAttr, 0x4)
        }
        void TexturetoBrush(UTexture2D* Texture, FSlateBrush& Brush)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Texture to Brush", 144)
            UE_COPY_PROPERTY_CUSTOM(Texture, UTexture2D*, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Brush, FSlateBrush, 0x8)
        }
        void IsIndexBreak(int32 Index, bool& IsBreak)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:IsIndex Break", 5)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IsBreak, bool, 0x4)
        }
        void UpadateGaugeCenter(int32 InIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Upadate Gauge Center", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateGaugeFlashParam(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Gauge Flash Param", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void UpdateGauge(int32 InIndex)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Update Gauge", 4)
            UE_COPY_PROPERTY_CUSTOM(InIndex, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncUpdate()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Func Update", 0)
            UE_CALL_FUNCTION()
        }
        void SetupBreakFrame()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Setup Break Frame", 0)
            UE_CALL_FUNCTION()
        }
        void SetupGaugeCenter(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Setup Gauge Center", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void SetupGauge(int32 Index)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Setup Gauge", 4)
            UE_COPY_PROPERTY_CUSTOM(Index, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void FuncSetup(AShinsenCharacter* Character)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Func Setup", 8)
            UE_COPY_PROPERTY_CUSTOM(Character, AShinsenCharacter*, 0x0)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_FieldBreakGauge(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/Field/Blueprints/WBP_FieldBreakGauge.WBP_FieldBreakGauge_C:ExecuteUbergraph_WBP_FieldBreakGauge", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
