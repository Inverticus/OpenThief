#ifndef GAME_PHYSICS_CLASS_10CAFD00_H
#define GAME_PHYSICS_CLASS_10CAFD00_H

class Class_10B8B760;

// An object of the physics engine that counts those who hold it and deletes itself with the last one.
class cHavokReferencedObject
{
public:
    virtual ~cHavokReferencedObject();

    void RemoveReference()
    {
        if (--m_ReferenceCount == 0)
            delete this;
    }

    unsigned short Unknown04;
    short m_ReferenceCount;             // 0x06
};

// The world of the physics engine.
class Class_10CAFD00
{
public:
    void FUN_10cafd00(cHavokReferencedObject* Action);  // removes an action
    void FUN_10cafe00(cHavokReferencedObject* Action);  // adds it
    void FUN_10cb1b90(Class_10B8B760* Body);            // removes a rigid body
};

#endif // GAME_PHYSICS_CLASS_10CAFD00_H
