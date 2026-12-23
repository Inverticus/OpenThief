#ifndef GAME_PHYSICS_CLASS_10E89540_H
#define GAME_PHYSICS_CLASS_10E89540_H

#include "Game/Physics/Class_10E89AA0.h"

// A rigid body physics object, the base of the ragdoll's bodies.
class Class_10E89540 : public Class_10E89AA0
{
public:
    ~Class_10E89540();

    char Unknown2C[4];                  // what its destructor deletes
};

#endif // GAME_PHYSICS_CLASS_10E89540_H
