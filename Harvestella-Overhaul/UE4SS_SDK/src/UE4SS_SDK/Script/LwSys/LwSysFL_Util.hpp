#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/LinearColor.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/Engine/BlueprintFunctionLibrary.hpp>
#include <UE4SS_SDK/Script/Engine/EIndirectLightingCacheQuality.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class AActor;
    class AHUD;
    class APawn;
    class APlayerController;
    class UDecalComponent;
    class UObject;
    class UPrimitiveComponent;
    class USceneComponent;
    class USkeletalMeshComponent;
    class UStaticMeshComponent;

    // Super Size: 0x28
    // Size: 0x28 (unaligned: 0x28, alignment: 0x8)
    class RC_UE4SS_SDK_API ULwSysFL_Util : public WSDK::UBlueprintFunctionLibrary
    {
    public:
        // Properties.

        // Functions.
        static void startCameraFadeOutFromStartAlpha(float InFadeTime, float InStartAlpha, FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:startCameraFadeOutFromStartAlpha", 24)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartAlpha, float, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x8, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.B, 0x8, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x8, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void startCameraFadeOut(float InFadeTime, FLinearColor InColor)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:startCameraFadeOut", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.R, 0x4, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.G, 0x4, 0x4)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.B, 0x4, 0x8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, InColor.A, 0x4, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void startCameraFadeInFromStartAlpha(float InFadeTime, float InStartAlpha)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:startCameraFadeInFromStartAlpha", 8)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InStartAlpha, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
        }
        static void startCameraFadeIn(float InFadeTime)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:startCameraFadeIn", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InFadeTime, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetTimeScale(float TimeScale)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetTimeScale", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(TimeScale, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStaticMeshLightChannels(UStaticMeshComponent* InStaticMeshComponent, bool InChannel0, bool InChannel1, bool InChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetStaticMeshLightChannels", 11)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InStaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel0, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InChannel1, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(InChannel2, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetStaticMeshIndirectLightingCacheQuality(UStaticMeshComponent* InStaticMeshComponent, TEnumAsByte<EIndirectLightingCacheQuality> InIndirectLightingCacheQuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetStaticMeshIndirectLightingCacheQuality", 9)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InStaticMeshComponent, UStaticMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIndirectLightingCacheQuality, TEnumAsByte<EIndirectLightingCacheQuality>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSkeletalMeshLightChannels(USkeletalMeshComponent* InSkeletalMeshComponent, bool InChannel0, bool InChannel1, bool InChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetSkeletalMeshLightChannels", 11)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel0, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InChannel1, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(InChannel2, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSkeletalMeshIndirectLightingCacheQuality(USkeletalMeshComponent* InSkeletalMeshComponent, TEnumAsByte<EIndirectLightingCacheQuality> InIndirectLightingCacheQuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetSkeletalMeshIndirectLightingCacheQuality", 9)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InSkeletalMeshComponent, USkeletalMeshComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIndirectLightingCacheQuality, TEnumAsByte<EIndirectLightingCacheQuality>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetSafeFolderPath(AActor* InActor, FName& NewFolderPath)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetSafeFolderPath", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewFolderPath, FName, 0x8)
        }
        static void SetSafeActorLabel(AActor* InActor, FString& InNewActorLabel, bool InMarkDirty)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetSafeActorLabel", 25)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InActor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InNewActorLabel, FString, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InMarkDirty, bool, 0x18)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetRefractionQuality(int32 Level)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetRefractionQuality", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Level, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMeshLightChannels(UPrimitiveComponent* InPrimitiveComponent, bool InChannel0, bool InChannel1, bool InChannel2)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetMeshLightChannels", 11)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InPrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InChannel0, bool, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InChannel1, bool, 0x9)
            UE_COPY_PROPERTY_CUSTOM(InChannel2, bool, 0xA)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetMeshIndirectLightingCacheQuality(UPrimitiveComponent* InPrimitiveComponent, TEnumAsByte<EIndirectLightingCacheQuality> InIndirectLightingCacheQuality)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetMeshIndirectLightingCacheQuality", 9)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InPrimitiveComponent, UPrimitiveComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InIndirectLightingCacheQuality, TEnumAsByte<EIndirectLightingCacheQuality>, 0x8)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDynamicResMinScreenPercentage(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetDynamicResMinScreenPercentage", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void SetDynamicResMaxScreenPercentage(int32 Value)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:SetDynamicResMaxScreenPercentage", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(Value, int32, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void setDecalSizeFrontAndSide(UDecalComponent* InDecalComponent, float InFrontSize, float InSideSize, float InHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:setDecalSizeFrontAndSide", 20)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InDecalComponent, UDecalComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InFrontSize, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InSideSize, float, 0xC)
            UE_COPY_PROPERTY_CUSTOM(InHeight, float, 0x10)
            UE_CALL_STATIC_FUNCTION()
        }
        static void setDecalSize(UDecalComponent* InDecalComponent, float InSize, float InHeight)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:setDecalSize", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InDecalComponent, UDecalComponent*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(InSize, float, 0x8)
            UE_COPY_PROPERTY_CUSTOM(InHeight, float, 0xC)
            UE_CALL_STATIC_FUNCTION()
        }
        static void setCpuBoostModeEnabled(bool bEnable)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:setCpuBoostModeEnabled", 1)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(bEnable, bool, 0x0)
            UE_CALL_STATIC_FUNCTION()
        }
        static void RestoreRefractionQuality()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RestoreRefractionQuality", 0)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RestoreDynamicResMinScreenPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RestoreDynamicResMinScreenPercentage", 0)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RestoreDynamicResMaxScreenPercentage()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RestoreDynamicResMaxScreenPercentage", 0)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void ResetTimeScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:ResetTimeScale", 0)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
        }
        static void RemoveNotVaild(TArray<UObject*>& inArray)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RemoveNotVaild", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(inArray, TArray<UObject*>, 0x0)
        }
        static void RefClampMinInt(int32& InOutValue, int32 InMin, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampMinInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMin, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void RefClampMinFloat(float& InOutValue, float InMin, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampMinFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMin, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
        static void RefClampMaxInt(int32& InOutValue, int32 InMax, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampMaxInt", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMax, int32, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0x8)
        }
        static void RefClampMaxFloat(float& InOutValue, float InMax, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampMaxFloat", 12)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMax, float, 0x4)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0x8)
        }
        static void RefClampInt(int32& InOutValue, int32 InMin, int32 InMax, int32& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampInt", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMin, int32, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMax, int32, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, int32, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, int32, 0xC)
        }
        static void RefClampFloat(float& InOutValue, float InMin, float InMax, float& OutValue)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:RefClampFloat", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InMin, float, 0x4)
            UE_COPY_PROPERTY_CUSTOM(InMax, float, 0x8)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InOutValue, float, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutValue, float, 0xC)
        }
        static void IsZero(float InValue, bool& bOutBool)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:IsZero", 5)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InValue, float, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(bOutBool, bool, 0x4)
        }
        static bool IsSwitchPlatform()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:IsSwitchPlatform", 1)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static bool IsActual()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:IsActual", 1)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x0)
        }
        static float GetTimeScale()
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:GetTimeScale", 4)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(float, 0x0)
        }
        static bool getNavigationLocationByPawn(APawn* InObject, FVector& InLocation, FVector& OutLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:getNavigationLocationByPawn", 33)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InObject, APawn*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x8)
            UE_COPY_OUT_PROPERTY_CUSTOM(OutLocation, FVector, 0x14)
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x20)
        }
        static APlayerController* GetMyPlayerController(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:GetMyPlayerController", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(APlayerController*, 0x8)
        }
        static AHUD* GetMyHUD(UObject* InObject)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:GetMyHUD", 16)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_COPY_PROPERTY_CUSTOM(InObject, UObject*, 0x0)
            UE_CALL_STATIC_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(AHUD*, 0x8)
        }
        static USceneComponent* findClosestSceneComponent(TArray<USceneComponent*>& Components, FVector& InLocation)
        {
            UE_BEGIN_NATIVE_FUNCTION_BODY("/Script/LwSys.LwSysFL_Util:findClosestSceneComponent", 40)
            UE_SET_STATIC_SELF("/Script/LwSys.Default__LwSysFL_Util")
            UE_CALL_STATIC_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(Components, TArray<USceneComponent*>, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(InLocation, FVector, 0x10)
            UE_RETURN_PROPERTY_CUSTOM(USceneComponent*, 0x20)
        }
    };


}
