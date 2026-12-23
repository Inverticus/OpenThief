#ifndef GAME_PHYSICS_CLASS_10B8B760_H
#define GAME_PHYSICS_CLASS_10B8B760_H

#include "Core/VTable.h"

struct cHavokVector;
struct Class_10CADAF0_Param;

// How a rigid body of the physics engine moves.
class Class_10B8B760_Motion
{
public:
    UNKNOWN_VIRTUALS(0, 24);
    virtual void Virtual24(const cHavokVector& Impulse, const cHavokVector& Point);
};

// What is added to a rigid body and removed before it is deleted.
struct Class_10CADAF0_Param
{
    char Unknown00[4];
};

// A rigid body of the physics engine.
class Class_10B8B760
{
public:
    bool FUN_10cad960();
    void FUN_10cad970();                // wakes it
    void FUN_10cadaf0(Class_10CADAF0_Param* Item);  // removes it from the body
    void FUN_10b8b760(const cHavokVector& Impulse, const cHavokVector& Point);

    char Unknown00[0x3C];
    Class_10B8B760_Motion* m_Motion;    // 0x3C
    char Unknown40[4];
    int Unknown44;
};

#endif // GAME_PHYSICS_CLASS_10B8B760_H
