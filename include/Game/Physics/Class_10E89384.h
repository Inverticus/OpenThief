#ifndef GAME_PHYSICS_CLASS_10E89384_H
#define GAME_PHYSICS_CLASS_10E89384_H

class cPhysicsObject;

// What drives the physics object of one actor: the base of the door, elevator and ragdoll physics.
class Class_10E89384
{
public:
    Class_10E89384(int Kind) : m_Kind(Kind), m_Owner(0) {}
    virtual ~Class_10E89384() {}
    virtual int Virtual1() { return 0; }
    virtual void Virtual2(int Unknown) {}
    virtual void Virtual3(int Unknown) {}
    virtual bool Virtual4(int Unknown1, int Unknown2, int Unknown3, int Unknown4, int Unknown5) = 0;
    virtual float Virtual5() = 0;
    virtual float Virtual6() = 0;
    virtual void Update(int Unknown) = 0;
    virtual void SaveState() {}         // writes what a saved game keeps of it to the actor
    virtual void LoadState() {}         // takes it from the actor again

    int m_Kind;                         // 0x04
    cPhysicsObject* m_Owner;            // 0x08
};

#endif // GAME_PHYSICS_CLASS_10E89384_H
