// Game/Unsorted_10BC8BA0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_10BCE8F0.h"
#include "Game/Class_Field04.h"
#include "Game/cSampleStats.h"

void FUN_10bdf580();

void FUN_10bcb850();

void FUN_10bc5a60();

extern void* DAT_10e92730[];

class Class_10E95288
{
public:
    Class_10E95288(int A, int B);

    void** Unknown00;
};

class Class_10E92730 : public Class_10E95288
{
public:
    Class_10E92730* Construct(int A, int B);
};

void FUN_10bb83e0();

class State_PlayAction
{
public:
    void FUN_10bd0260();

    char Unknown00[0x4];
    Class_Field04* Unknown04;
};

void FUN_10bc4200();

void FUN_10bd1900();

void FUN_10bc6a80();

extern void* DAT_10e939e0[];

class State_Search
{
public:
    State_Search(int A, int B);

    void** Unknown00;
};

class Class_10E939E0 : public State_Search
{
public:
    Class_10E939E0* Initialize(int A, int B);
};

void FUN_10bd4310();

void FUN_10bd5bd0();

void FUN_10bd8300();

void FUN_10bd8300(void);

// FUNCTION: 0x10BD3140 ?FUN_10bd3140@@YAXXZ
void FUN_10bd3140()
{
    FUN_10bc6a80();
}

// FUNCTION: 0x10BD78B0 ?FUN_10bd78b0@@YAXXZ
void FUN_10bd78b0()
{
    FUN_10bd4310();
}

// FUNCTION: 0x10BD85A0 ?FUN_10bd85a0@@YAHXZ
int FUN_10bd85a0(void)
{
    return 0x33;
}
