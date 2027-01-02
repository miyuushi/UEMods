#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Transform.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Vector2D.hpp>
#include <UE4SS_SDK/Script/Engine/PointerToUberGraphFrame.hpp>
#include <UE4SS_SDK/Script/Shinsen/EMapIconType.hpp>
#include <UE4SS_SDK/Script/Shinsen/EQuestIDType.hpp>
#include <UE4SS_SDK/Script/Shinsen/ShinsenWidgetMinimap.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdMap.hpp>
#include <UE4SS_SDK/Script/ShinsenMd/MdMiniMap.hpp>
#include <UE4SS_SDK/Script/SlateCore/Geometry.hpp>
#include <UE4SS_SDK/Script/UMG/ESlateVisibility.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/Core/Containers/Map.hpp>
#include <Unreal/FString.hpp>
#include <Unreal/NameTypes.hpp>

namespace WSDK
{
    class AActor;
    class UCanvas;
    class UCanvasPanel;
    class UImage;
    class UMaterialInstanceDynamic;
    class UShinsenMapComponent;
    class UTextBlock;
    class UTexture2D;
    class UVerticalBox;
    class UWBP_ButtonAndTextItem_C;
    class UWidgetAnimation;

    // Super Size: 0x3B8
    // Size: 0x7A8 (unaligned: 0x7A1, alignment: 0x8)
    class RC_UE4SS_SDK_API UWBP_MiniMap_C : public WSDK::UShinsenWidgetMinimap
    {
    public:
        // Properties.
        FPointerToUberGraphFrame UberGraphFrame{}; // 0x3B8
        UWidgetAnimation* WideOff{}; // 0x3C0
        UWidgetAnimation* WideOn{}; // 0x3C8
        UTextBlock* AreaName{}; // 0x3D0
        UImage* AreaNameLine{}; // 0x3D8
        UWBP_ButtonAndTextItem_C* ButtonAndText1{}; // 0x3E0
        UWBP_ButtonAndTextItem_C* ButtonAndText2{}; // 0x3E8
        UCanvasPanel* Canvas_Arrow{}; // 0x3F0
        UCanvasPanel* CanvasAreaName{}; // 0x3F8
        UCanvasPanel* CanvasListBase{}; // 0x400
        UCanvasPanel* CanvasPanel_Root{}; // 0x408
        UImage* debug_Image{}; // 0x410
        UImage* debug_Image_132{}; // 0x418
        UImage* IconImage{}; // 0x420
        UImage* IconImageWide{}; // 0x428
        UImage* MainQuestArrow1{}; // 0x430
        UImage* MainQuestArrow2{}; // 0x438
        UImage* MainQuestArrow3{}; // 0x440
        UImage* MapBase{}; // 0x448
        UImage* MapBaseWide{}; // 0x450
        UImage* MapFrame{}; // 0x458
        UImage* MapImage{}; // 0x460
        UImage* MapImageWide{}; // 0x468
        UImage* MapImageWideSelectFloor{}; // 0x470
        UCanvasPanel* Panel_MainQuestArrow1{}; // 0x478
        UCanvasPanel* Panel_MainQuestArrow2{}; // 0x480
        UCanvasPanel* Panel_MainQuestArrow3{}; // 0x488
        UCanvasPanel* Panel_PlayerCursor{}; // 0x490
        UCanvasPanel* Panel_SmallMap{}; // 0x498
        UCanvasPanel* Panel_SmallMapBase{}; // 0x4A0
        UCanvasPanel* Panel_WideGuide{}; // 0x4A8
        UCanvasPanel* Panel_WideMapBase{}; // 0x4B0
        UCanvasPanel* Panel_WideMapIconList{}; // 0x4B8
        UCanvasPanel* Panel_WideMapRoot{}; // 0x4C0
        UImage* PlayerCursor{}; // 0x4C8
        UTextBlock* Text_FloorBase1{}; // 0x4D0
        UTextBlock* Text_FloorBase10{}; // 0x4D8
        UTextBlock* Text_FloorBase11{}; // 0x4E0
        UTextBlock* Text_FloorBase12{}; // 0x4E8
        UTextBlock* Text_FloorBase2{}; // 0x4F0
        UTextBlock* Text_FloorBase3{}; // 0x4F8
        UTextBlock* Text_FloorBase4{}; // 0x500
        UTextBlock* Text_FloorBase5{}; // 0x508
        UTextBlock* Text_FloorBase6{}; // 0x510
        UTextBlock* Text_FloorBase7{}; // 0x518
        UTextBlock* Text_FloorBase8{}; // 0x520
        UTextBlock* Text_FloorBase9{}; // 0x528
        UVerticalBox* VerticalBox_FloorList{}; // 0x530
        UVerticalBox* VerticalBox_IconList{}; // 0x538
        UMaterialInstanceDynamic* MID_MapImage{}; // 0x540
        UMaterialInstanceDynamic* MID_MapImageWide{}; // 0x548
        FVector2D ImageSize{}; // 0x550
        FVector2D DrawSizeRatio{}; // 0x558
        FVector2D ImagePos{}; // 0x560
        float Scale{}; // 0x568
        uint8 padding_1[0x4]{}; // 0x56C
        UShinsenMapComponent* MapComponent{}; // 0x570
        TMap<FString, FMdMiniMap> AreaArray{}; // 0x578
        TMap<FString, FString> PrevMinimapID{}; // 0x5C8
        FMdMiniMap CurrentMapParam{}; // 0x618
        bool bDispWide{}; // 0x670
        uint8 padding_2[0x3]{}; // 0x671
        int32 TestOpenAreaIndex{}; // 0x674
        FMdMap TempMdMap{}; // 0x678
        TArray<UTextBlock*> FloorTexts{}; // 0x740
        TArray<FMdMiniMap> FloorListData{}; // 0x750
        int32 SelectFloor{}; // 0x760
        float CursorTarget{}; // 0x764
        UMaterialInstanceDynamic* MID_MapImageWideSub{}; // 0x768
        FString AreaMaskTexName{}; // 0x770
        int32 CurrentDisplaySubID{}; // 0x780
        EQuestIDType PriorityQuestType{}; // 0x784
        uint8 padding_3[0x3]{}; // 0x785
        FName PriorityQuestID{}; // 0x788
        float OpacityTime{}; // 0x790
        float TargetBlinkInterval{}; // 0x794
        bool bAnimBusy{}; // 0x798
        uint8 padding_4[0x3]{}; // 0x799
        float AreaSizeWideBP{}; // 0x79C
        bool SelectFloorClosed{}; // 0x7A0

        // Functions.
        void ChangePanel()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:Change Panel", 0)
            UE_CALL_FUNCTION()
        }
        void CheckPriorityQuestType()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:CheckPriorityQuestType", 0)
            UE_CALL_FUNCTION()
        }
        void UpdateMiniMapIconList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:UpdateMiniMapIconList", 0)
            UE_CALL_FUNCTION()
        }
        bool IsDrawIcon(int32 SubID, int32 AreaID)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:IsDrawIcon", 9)
            UE_COPY_PROPERTY_CUSTOM(SubID, int32, 0x0)
            UE_COPY_PROPERTY_CUSTOM(AreaID, int32, 0x4)
            UE_CALL_FUNCTION()
            UE_RETURN_PROPERTY_CUSTOM(bool, 0x8)
        }
        void DrawMapObjIcon(UCanvas* Target, FVector2D Size, FVector Location, float Rotate, float InAreaSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:Draw Map Obj Icon", 36)
            UE_COPY_PROPERTY_CUSTOM(Target, UCanvas*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, Size.Y, 0x8, 0x4)
            UE_COPY_VECTOR(Location, 0x10)
            UE_COPY_PROPERTY_CUSTOM(Rotate, float, 0x1C)
            UE_COPY_PROPERTY_CUSTOM(InAreaSize, float, 0x20)
            UE_CALL_FUNCTION()
        }
        void InputSelectFloor(int32 Add)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InputSelectFloor", 4)
            UE_COPY_PROPERTY_CUSTOM(Add, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InitFloorList()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InitFloorList", 0)
            UE_CALL_FUNCTION()
        }
        void ToggleDispMode()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:ToggleDispMode", 0)
            UE_CALL_FUNCTION()
        }
        void RenderObjectIcons(FTransform Transform)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:RenderObjectIcons", 48)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FQuat, Transform.Rotation, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Translation, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FVector, Transform.Scale3D, 0x0, 0x20)
            UE_CALL_FUNCTION()
        }
        void GetMiniMapIconInfo(EMapIconType& IconType, FTransform& Transform)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:GetMiniMapIconInfo", 64)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(IconType, EMapIconType, 0x0)
            UE_COPY_OUT_PROPERTY_CUSTOM(Transform, FTransform, 0x10)
        }
        void IsVisibleWidget(bool& NewParam)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:IsVisibleWidget", 1)
            UE_CALL_FUNCTION()
            UE_COPY_OUT_PROPERTY_CUSTOM(NewParam, bool, 0x0)
        }
        void DrawActorPositionToRT(AActor* Actor, UMaterialInstanceDynamic* Material)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:DrawActorPositionToRT", 16)
            UE_COPY_PROPERTY_CUSTOM(Actor, AActor*, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Material, UMaterialInstanceDynamic*, 0x8)
            UE_CALL_FUNCTION()
        }
        void SetPos(FVector2D ImagePos)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:SetPos", 8)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ImagePos.X, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, ImagePos.Y, 0x0, 0x4)
            UE_CALL_FUNCTION()
        }
        void SetMapTexture(UTexture2D* MapTexture, FVector2D AreaCenter, float AreaSize)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:Set Map Texture", 20)
            UE_COPY_PROPERTY_CUSTOM(MapTexture, UTexture2D*, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AreaCenter.X, 0x8, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(float, AreaCenter.Y, 0x8, 0x4)
            UE_COPY_PROPERTY_CUSTOM(AreaSize, float, 0x10)
            UE_CALL_FUNCTION()
        }
        void EventOnBeginMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:EventOnBeginMap", 0)
            UE_CALL_FUNCTION()
        }
        void SetVisible(bool bVisible)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:SetVisible", 1)
            UE_COPY_PROPERTY_CUSTOM(bVisible, bool, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnterSubArea(FString& MinimapID, int32 Priority, bool bRestoreWhenLeaved)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:EnterSubArea", 21)
            UE_COPY_PROPERTY_CUSTOM(MinimapID, FString, 0x0)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x10)
            UE_COPY_PROPERTY_CUSTOM(bRestoreWhenLeaved, bool, 0x14)
            UE_CALL_FUNCTION()
        }
        void LeaveSubArea(FString& AreaName)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:LeaveSubArea", 16)
            UE_COPY_PROPERTY_CUSTOM(AreaName, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void EnterSubAreaWithParam(FMdMiniMap Param, int32 Priority, bool bRestoreWhenLeaved)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:EnterSubAreaWithParam", 93)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Param.ID, 0x0, 0x0)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Param.MapID, 0x0, 0x10)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Param.SubID, 0x0, 0x20)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Param.MinimapTexturePath, 0x0, 0x28)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Param.MinimapCenterX, 0x0, 0x38)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Param.MinimapCenterY, 0x0, 0x3C)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(int32, Param.MinimapScale, 0x0, 0x40)
            UE_COPY_STRUCT_INNER_PROPERTY_CUSTOM(FString, Param.FloorStrID, 0x0, 0x48)
            UE_COPY_PROPERTY_CUSTOM(Priority, int32, 0x58)
            UE_COPY_PROPERTY_CUSTOM(bRestoreWhenLeaved, bool, 0x5C)
            UE_CALL_FUNCTION()
        }
        void Tick(FGeometry MyGeometry, float InDeltaTime)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:Tick", 60)
            UE_COPY_PROPERTY_CUSTOM(InDeltaTime, float, 0x38)
            UE_CALL_FUNCTION()
        }
        void Construct()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:Construct", 0)
            UE_CALL_FUNCTION()
        }
        void EventOnEndMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:EventOnEndMap", 0)
            UE_CALL_FUNCTION()
        }
        void SetupAreaTexture(FString& TexturePath)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:SetupAreaTexture", 16)
            UE_COPY_PROPERTY_CUSTOM(TexturePath, FString, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuSpecialLeftPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InputActionMenuSpecialLeftPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuUpPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InputActionMenuUpPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuDownPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InputActionMenuDownPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void InputActionMenuCancelPressed(int32 RepeatCount)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InputActionMenuCancelPressed", 4)
            UE_COPY_PROPERTY_CUSTOM(RepeatCount, int32, 0x0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_0()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:CustomEvent_0", 0)
            UE_CALL_FUNCTION()
        }
        void CustomEvent_1()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:CustomEvent_1", 0)
            UE_CALL_FUNCTION()
        }
        void ResetBeginMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:ResetBeginMap", 0)
            UE_CALL_FUNCTION()
        }
        void InitMap()
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:InitMap", 0)
            UE_CALL_FUNCTION()
        }
        void OnVisibilityChanged_Event_0(ESlateVisibility InVisibility)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:OnVisibilityChanged_Event_0", 1)
            UE_COPY_PROPERTY_CUSTOM(InVisibility, ESlateVisibility, 0x0)
            UE_CALL_FUNCTION()
        }
        void ExecuteUbergraph_WBP_MiniMap(int32 EntryPoint)
        {
            UE_BEGIN_SCRIPT_FUNCTION_BODY("/Game/Shinsen/UiResources/MiniMap/WBP_MiniMap.WBP_MiniMap_C:ExecuteUbergraph_WBP_MiniMap", 4)
            UE_COPY_PROPERTY_CUSTOM(EntryPoint, int32, 0x0)
            UE_CALL_FUNCTION()
        }
    };


}
