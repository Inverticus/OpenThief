#ifndef GAME_PHYSICS_CLASS_10DA91B0_H
#define GAME_PHYSICS_CLASS_10DA91B0_H

class cPhysicsObject;

// Two bodies that touch.
struct cPhysicsContact
{
    cPhysicsObject* m_First;            // 0x00
    cPhysicsObject* m_Second;           // 0x04
};

struct cPhysicsContactArray
{
    int m_Count;                        // 0x00
    int m_AllocatedBytes;               // 0x04
    cPhysicsContact* m_Items;           // 0x08
};

// The contacts of a body, filled by the physics world.
class Class_10DA91B0
{
public:
    Class_10DA91B0();
    ~Class_10DA91B0();

    cPhysicsContactArray* FUN_10aaaeb0(); // Unknown0C

    cPhysicsContactArray Unknown00;
    cPhysicsContactArray Unknown0C;
};

#endif // GAME_PHYSICS_CLASS_10DA91B0_H
