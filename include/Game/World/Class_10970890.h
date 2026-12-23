#ifndef GAME_WORLD_CLASS_10970890_H
#define GAME_WORLD_CLASS_10970890_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

// What a static mesh was made from: its name and the names of its skins.
class Object_10970890
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual cString Virtual2();                 // the mesh's name
    UNKNOWN_VIRTUALS(3, 19);
    virtual cString& Virtual22(int Index);      // a skin's name
};

// A static mesh, as far as its skin goes.
class Class_10970890
{
public:
    Object_10970890* FUN_10970890();    // loads it first

    char Unknown00[0x5C];
    int Unknown5C;                      // 0x5C: the skin, or -1 for the default one
};

#endif // GAME_WORLD_CLASS_10970890_H
