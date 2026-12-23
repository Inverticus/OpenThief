// Game/Unsorted_10B53FD0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B54050.h"
#include "Game/Class_10B54760.h"

class Class_10B54050_Element
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    virtual void Virtual6();
    virtual void Virtual7();
    virtual void Virtual8();
    UNKNOWN_VIRTUALS(9, 61);
    virtual void Virtual70(int A);
};

class FVector
{
public:
    float X;
    float Y;
    float Z;
};

class Class_10B54760_Unknown18
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(FVector* A);
    virtual void Virtual6();
    virtual void Virtual7();
    virtual FVector* Virtual8();
};

// FUNCTION: 0x10B53FD0 ?UpdatePosition@Class_10B54760@@QAEXXZ
void Class_10B54760::UpdatePosition()
{
    FVector Location = *Unknown18->Virtual8();
    Location.X = Location.X + 10.0f - m_CurrentIndex * 6;
    Unknown18->Virtual5(&Location);
}

// FUNCTION: 0x10B54050 ?FUN_10b54050@Class_10B54050@@QAEXXZ
void Class_10B54050::FUN_10b54050()
{
    m_Elements[m_CurrentIndex]->Virtual70(2);
}
