#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/Engine/EBrushType.hpp>
#include <UE4SS_SDK/Script/Engine/GeomSelection.hpp>
#include <Unreal/Core/Containers/Array.hpp>
#include <Unreal/ULocalPlayer.hpp>

namespace WSDK
{
    class UBrushComponent;
    class UModel;

    // Super Size: 0x220
    // Size: 0x258 (unaligned: 0x258, alignment: 0x8)
    class RC_UE4SS_SDK_API ABrush : public WSDK::AActor
    {
    public:
        // Properties.
        TEnumAsByte<EBrushType> BrushType{}; // 0x220
        uint8 padding_1[0x3]{}; // 0x221
        FColor BrushColor{}; // 0x224
        int32 PolyFlags{}; // 0x228
        uint8 bColored : 1{}; // 0x22C (0x1)
        uint8 bSolidWhenSelected : 1{}; // 0x22C (0x2)
        uint8 bPlaceableFromClassBrowser : 1{}; // 0x22C (0x4)
        uint8 bNotForClientOrServer : 1{}; // 0x22C (0x8)
        uint8 padding_2 : 1{}; // 0x22C (0x10)
        uint8 padding_3 : 1{}; // 0x22C (0x20)
        uint8 padding_4 : 1{}; // 0x22C (0x40)
        uint8 padding_5 : 1{}; // 0x22C (0x80)
        uint8 padding_6[0x3]{}; // 0x22D
        UModel* Brush{}; // 0x230
        UBrushComponent* BrushComponent{}; // 0x238
        uint8 bInManipulation : 1{}; // 0x240 (0x1)
        uint8 padding_7 : 1{}; // 0x240 (0x2)
        uint8 padding_8 : 1{}; // 0x240 (0x4)
        uint8 padding_9 : 1{}; // 0x240 (0x8)
        uint8 padding_10 : 1{}; // 0x240 (0x10)
        uint8 padding_11 : 1{}; // 0x240 (0x20)
        uint8 padding_12 : 1{}; // 0x240 (0x40)
        uint8 padding_13 : 1{}; // 0x240 (0x80)
        uint8 padding_14[0x7]{}; // 0x241
        TArray<FGeomSelection> SavedSelections{}; // 0x248

        // Functions.
    };


}
