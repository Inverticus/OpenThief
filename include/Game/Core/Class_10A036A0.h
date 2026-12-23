#ifndef GAME_CORE_CLASS_10A036A0_H
#define GAME_CORE_CLASS_10A036A0_H

#include "Core/VTable.h"

class Class_10A036A0;

// What a handle refers into: it keeps track of the handles.
class Class_10A036A0_Owner
{
public:
    virtual void Virtual0(int Id, Class_10A036A0* Handle);  // takes a handle on Id
    virtual void Virtual1(Class_10A036A0* Handle);          // lets it go
    UNKNOWN_VIRTUALS(2, 5);
    virtual bool Virtual7(Class_10A036A0* Handle);          // whether it still refers to something
};

// A handle on something its owner keeps, such as the sound schema of a trigger parameter.
class Class_10A036A0
{
public:
    Class_10A036A0() : m_Owner(0), Unknown04(-1), Unknown08(-1), Unknown0C(-1) {}
    ~Class_10A036A0()
    {
        if (IsValid())
        {
            m_Owner->Virtual1(this);
            Unknown04 = -1;
            Unknown08 = -1;
        }
    }

    Class_10A036A0& operator=(const Class_10A036A0& Other);
    bool operator==(const Class_10A036A0& Other) const { return Unknown04 == Other.Unknown04; }
    bool IsValid() { return m_Owner && m_Owner->Virtual7(this); }
    bool IsInvalid();

    Class_10A036A0_Owner* m_Owner;      // 0x00
    int Unknown04;                      // 0x04, the id, -1 for none
    int Unknown08;                      // 0x08
    int Unknown0C;                      // 0x0C
};

#endif // GAME_CORE_CLASS_10A036A0_H
