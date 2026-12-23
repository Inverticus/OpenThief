#ifndef GAME_WORLD_CSCENE_H
#define GAME_WORLD_CSCENE_H

#include "Core/CoreClasses.h"

struct cFleshBSPLeaf
{
    char Unknown00[0x30];
    int m_Zone;                         // 0x30
};

// The renderer's tree of the level's space.
class cFleshBSP
{
public:
    cFleshBSPLeaf* FindLeaf(const FVector* Point); // 0 in solid space
};

class cSceneObject;

// All that is drawn of a level: the space and the objects in it.
class cScene
{
public:
    void AddObject(cSceneObject* Object);
    void RemoveObject(cSceneObject* Object);

    char Unknown00[0xC];
    cFleshBSP* m_BSP;                   // 0x0C
};

extern cScene* GScene;    // 0x10F2C740

#endif // GAME_WORLD_CSCENE_H
