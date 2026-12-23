// Game/Unsorted_10BDFAA0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10BC4160
{
public:
    virtual void Virtual0();

    int FUN_10bc4160();
};

class Class_10E95170 : public Class_10BC4160
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void FUN_10be1620();
    UNKNOWN_VIRTUALS(3, 66);
    virtual bool Virtual69();

    void FUN_10bdfef0();
};

extern void* DAT_10e95780[];

class Class_10E90D70
{
public:
    Class_10E90D70(int A, int B);

    void** Unknown00;
    int Unknown04[15];
};

class Class_10E95780 : public Class_10E90D70
{
public:
    Class_10E95780* Init(int A, int B);

    int Unknown40;
    int Unknown44;
    bool Unknown48;
    bool Unknown49;
    char Unknown4A[2];
    int Unknown4C;
};

// FUNCTION: 0x10BE1620 ?FUN_10be1620@Class_10E95170@@UAEXXZ
void Class_10E95170::FUN_10be1620()
{
    if (!Virtual69())
    {
        FUN_10bc4160();
        FUN_10bdfef0();
    }
}

// FUNCTION: 0x10BE1820 ?Init@Class_10E95780@@QAEPAV1@HH@Z
Class_10E95780* Class_10E95780::Init(int A, int B)
{
    this->Class_10E90D70::Class_10E90D70(A, B);
    Unknown40 = 0;
    Unknown44 = 0;
    Unknown48 = false;
    Unknown49 = false;
    Unknown4C = 0;
    Unknown00 = DAT_10e95780;
    return this;
}
