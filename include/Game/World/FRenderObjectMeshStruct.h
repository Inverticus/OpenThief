#ifndef GAME_WORLD_FRENDEROBJECTMESHSTRUCT_H
#define GAME_WORLD_FRENDEROBJECTMESHSTRUCT_H

#include "Core/Core.h"

// The value of the property ObjectMesh: a mesh and the skin to draw it with.
struct FRenderObjectMeshStruct
{
    FRenderObjectMeshStruct();
    ~FRenderObjectMeshStruct();

    FString Mesh;                       // 0x00
    FString Skin;                       // 0x0C
};

#endif // GAME_WORLD_FRENDEROBJECTMESHSTRUCT_H
