// Game/Unsorted_10BD1D40_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10BB8960.h"
#include "Game/Class_10BBDB40.h"
#include "Game/Class_10DBD510.h"
#include "Game/Struct_10BD2D10.h"

extern void* DAT_10e932a0[];

class Class_10E90D70
{
public:
    Class_10E90D70(int A, int B);

    void** Unknown00;
    int Unknown04[15];
};

class Class_10E932A0 : public Class_10E90D70
{
public:
    Class_10E932A0* FUN_10bd1e00(int A, int B);

    char Unknown40;
};

class Class_10E935F0
{
public:
    UNKNOWN_VIRTUALS(0, 20);
    virtual void FUN_10bd1e60(int p1);

    Class_10BB8960* Unknown04;
};

extern "C" double cos(double);

class Class_10E93878
{
public:
    UNKNOWN_VIRTUALS(0, 87);
    virtual double FUN_10bd2d10();

    Struct_10BD2D10* Unknown04;
};

// FUNCTION: 0x10BD1E00 ?FUN_10bd1e00@Class_10E932A0@@QAEPAV1@HH@Z
Class_10E932A0* Class_10E932A0::FUN_10bd1e00(int A, int B)
{
    this->Class_10E90D70::Class_10E90D70(A, B);
    Unknown00 = DAT_10e932a0;
    Unknown40 = 0;
    return this;
}

// FUNCTION: 0x10BD1E60 ?FUN_10bd1e60@Class_10E935F0@@UAEXH@Z
void Class_10E935F0::FUN_10bd1e60(int p1)
{
    Unknown04->FUN_10bb8960();
}

// FUNCTION: 0x10BD2D10 ?FUN_10bd2d10@Class_10E93878@@UAENXZ
double Class_10E93878::FUN_10bd2d10()
{
    return cos(Unknown04->Unknown08->FUN_10dbd510(0x100493)->GetFloat() * 0.017453292519943295);
}
