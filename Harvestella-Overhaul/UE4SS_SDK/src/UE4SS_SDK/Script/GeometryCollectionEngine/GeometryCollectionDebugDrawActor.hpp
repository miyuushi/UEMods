#pragma once

#include <bit>

#include <UE4SS_SDK/Macros.hpp>
#include <Unreal/CoreUObject/UObject/Class.hpp>
#include <UE4SS_SDK/Script/CoreUObject/Color.hpp>
#include <UE4SS_SDK/Script/Engine/Actor.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/EGeometryCollectionDebugDrawActorHideGeometry.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionDebugDrawActorSelectedRigidBody.hpp>
#include <UE4SS_SDK/Script/GeometryCollectionEngine/GeometryCollectionDebugDrawWarningMessage.hpp>

namespace WSDK
{
    class UBillboardComponent;

    // Super Size: 0x220
    // Size: 0x308 (unaligned: 0x308, alignment: 0x8)
    class RC_UE4SS_SDK_API AGeometryCollectionDebugDrawActor : public WSDK::AActor
    {
    public:
        // Properties.
        FGeometryCollectionDebugDrawWarningMessage WarningMessage{}; // 0x220
        uint8 padding_1[0x7]{}; // 0x221
        FGeometryCollectionDebugDrawActorSelectedRigidBody SelectedRigidBody{}; // 0x228
        bool bDebugDrawWholeCollection{}; // 0x240
        bool bDebugDrawHierarchy{}; // 0x241
        bool bDebugDrawClustering{}; // 0x242
        EGeometryCollectionDebugDrawActorHideGeometry HideGeometry{}; // 0x243
        bool bShowRigidBodyId{}; // 0x244
        bool bShowRigidBodyCollision{}; // 0x245
        bool bCollisionAtOrigin{}; // 0x246
        bool bShowRigidBodyTransform{}; // 0x247
        bool bShowRigidBodyInertia{}; // 0x248
        bool bShowRigidBodyVelocity{}; // 0x249
        bool bShowRigidBodyForce{}; // 0x24A
        bool bShowRigidBodyInfos{}; // 0x24B
        bool bShowTransformIndex{}; // 0x24C
        bool bShowTransform{}; // 0x24D
        bool bShowParent{}; // 0x24E
        bool bShowLevel{}; // 0x24F
        bool bShowConnectivityEdges{}; // 0x250
        bool bShowGeometryIndex{}; // 0x251
        bool bShowGeometryTransform{}; // 0x252
        bool bShowBoundingBox{}; // 0x253
        bool bShowFaces{}; // 0x254
        bool bShowFaceIndices{}; // 0x255
        bool bShowFaceNormals{}; // 0x256
        bool bShowSingleFace{}; // 0x257
        int32 SingleFaceIndex{}; // 0x258
        bool bShowVertices{}; // 0x25C
        bool bShowVertexIndices{}; // 0x25D
        bool bShowVertexNormals{}; // 0x25E
        bool bUseActiveVisualization{}; // 0x25F
        float PointThickness{}; // 0x260
        float LineThickness{}; // 0x264
        bool bTextShadow{}; // 0x268
        uint8 padding_2[0x3]{}; // 0x269
        float TextScale{}; // 0x26C
        float NormalScale{}; // 0x270
        float AxisScale{}; // 0x274
        float ArrowScale{}; // 0x278
        FColor RigidBodyIdColor{}; // 0x27C
        float RigidBodyTransformScale{}; // 0x280
        FColor RigidBodyCollisionColor{}; // 0x284
        FColor RigidBodyInertiaColor{}; // 0x288
        FColor RigidBodyVelocityColor{}; // 0x28C
        FColor RigidBodyForceColor{}; // 0x290
        FColor RigidBodyInfoColor{}; // 0x294
        FColor TransformIndexColor{}; // 0x298
        float TransformScale{}; // 0x29C
        FColor LevelColor{}; // 0x2A0
        FColor ParentColor{}; // 0x2A4
        float ConnectivityEdgeThickness{}; // 0x2A8
        FColor GeometryIndexColor{}; // 0x2AC
        float GeometryTransformScale{}; // 0x2B0
        FColor BoundingBoxColor{}; // 0x2B4
        FColor FaceColor{}; // 0x2B8
        FColor FaceIndexColor{}; // 0x2BC
        FColor FaceNormalColor{}; // 0x2C0
        FColor SingleFaceColor{}; // 0x2C4
        FColor VertexColor{}; // 0x2C8
        FColor VertexIndexColor{}; // 0x2CC
        FColor VertexNormalColor{}; // 0x2D0
        uint8 padding_3[0x4]{}; // 0x2D4
        UBillboardComponent* SpriteComponent{}; // 0x2D8
        uint8 padding_4[0x28]{}; // 0x2E0

        // Functions.
    };


}
