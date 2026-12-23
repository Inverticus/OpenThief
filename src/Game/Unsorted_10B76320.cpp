// Game/Unsorted_10B76320.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A2AEF0.h"
#include "Game/Class_10B76320.h"
#include "Game/Class_10B78040.h"

class Struct_10B781E0
{
public:
    UNKNOWN_VIRTUALS(0, 122);
    virtual void Virtual122();
    virtual void Virtual123();

    char Unknown04[0x1E4];
    int Unknown1E8;
    int Unknown1EC;
    int Unknown1F0;
};

class Class_10B781E0
{
public:
    void Increment();

    char Unknown00[0x164];
    int Unknown164;
    char Unknown168[0x20];
    Struct_10B781E0* Unknown188;
    bool m_Changed;
};

class Struct_10B78220
{
public:
    UNKNOWN_VIRTUALS(0, 122);
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    char Unknown04[0x1E4];
    int Unknown1E8;
    int Unknown1EC;
    int Unknown1F0;
};

class Class_10B78220
{
public:
    void Decrement();

    char Unknown00[0x164];
    int Unknown164;
    char Unknown168[0x20];
    Struct_10B78220* Unknown188;
    bool m_Changed;
};

struct Struct_10B76320
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
};

class Class_10F3A3D8
{
public:
    char Unknown00[0x150];
    Struct_10B76320* Unknown150;
};

extern Class_10F3A3D8* DAT_10f3a3d8;

// FUNCTION: 0x10B76320 ?FUN_10b76320@Class_10B76320@@QAEHXZ
int Class_10B76320::FUN_10b76320()
{
    switch (m_Mode)
    {
    case 1:
        return DAT_10f3a3d8->Unknown150->Unknown04;
    case 2:
        return DAT_10f3a3d8->Unknown150->Unknown0C;
    }
    return 0;
}

// FUNCTION: 0x10B78040 ?FUN_10b78040@Class_10B78040@@QAEXHHHHHH@Z
void Class_10B78040::FUN_10b78040(int A, int B, int C, int D, int E, int F)
{
    Unknown160->FUN_10a2aef0(&Unknown168, A, B, C, D, E, F, 0, &Unknown16C);
}

// FUNCTION: 0x10B781E0 ?Increment@Class_10B781E0@@QAEXXZ
void Class_10B781E0::Increment()
{
    if (Unknown188->Unknown1F0 == Unknown188->Unknown1EC)
        Unknown188->Virtual122();
    else
    {
        Unknown188->Virtual123();
        Unknown164++;
        m_Changed = true;
    }
}

// FUNCTION: 0x10B78220 ?Decrement@Class_10B78220@@QAEXXZ
void Class_10B78220::Decrement()
{
    if (Unknown188->Unknown1F0 == Unknown188->Unknown1E8)
        Unknown188->Virtual122();
    else
    {
        Unknown188->Virtual124();
        Unknown164--;
        m_Changed = true;
    }
}
