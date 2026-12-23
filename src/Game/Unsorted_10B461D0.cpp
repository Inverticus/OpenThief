// Game/Unsorted_10B461D0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/Class_10AAB5C0.h"
#include "Game/Class_10AC92F0.h"
#include "Game/Class_10B46F10.h"
#include "Game/Class_10B46D40.h"
#include "Game/Class_10B46F50.h"
#include "Game/Class_10DD7640.h"
#include "Game/Class_10F3A3D8.h"
#include "Game/Class_10E7E4E0.h"
#include "Game/Class_10E81620.h"
#include "Game/Struct_10B48890.h"
#include "Game/Struct_10B4D620.h"
#include "Game/Class_10B4D620.h"
#include "Game/Class_10C3E140.h"

extern Class_10F3A3D8* DAT_10f3a3d8;

Class_10DD7640* FUN_10dd7640();

struct Info_10B49420
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

void ReleaseArm();

class UnknownClass_10B4BD70 {
public:
    char Unknown00[0x450];
    int Unknown450;
};

extern void __stdcall FUN_10b4bd70(UnknownClass_10B4BD70* p1);

void ClearVelocity();

struct Info_10B4EC30
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

struct Info_10B4FBC0
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

void FUN_10a54cd0();

extern void* DAT_10e81620[];

struct Info_10B4FED0
{
    int Unknown00;
    int Unknown04;
    int Unknown08;
    int Unknown0C;
    int Unknown10;
};

void FUN_10b3acd0();

extern void* DAT_10e816e0[];

class GSMantle : public Class_10E7E4E0
{
public:
    GSMantle* Init();

    char Unknown10[0x10];
    int Unknown20;
    int Unknown24;
    float Unknown28;
};

extern void* DAT_10e81740[];

extern void* DAT_10e7edb8[];

class Class_10E67BD8
{
public:
    Class_10E67BD8();

    void* vtable;
};

extern void FUN_10a51620(void);

class Class_10E81740 : public Class_10E67BD8
{
public:
    Class_10E81740* Init();
    void Reset();

    char Unknown004[0xE4];
    int fieldE8;
    char Unknown0EC[0x2C];
    union
    {
        void* field118;
        void* Unknown118;
    };
};

void FUN_10a52a90();

void FUN_10b54070();

void FUN_10a5ab50();

struct Struct_10B3AF40_Param;

Struct_10B48890* __stdcall FUN_10b3af40(Struct_10B3AF40_Param* p1);

class Class_10B7B110 : public Class_10C3E140
{
public:
    void FUN_10b7b110(float A);
};

// FUNCTION: 0x10B4FC80 ?FUN_10b4fc80@@YAXXZ
void FUN_10b4fc80()
{
    FUN_10a54cd0();
}

// FUNCTION: 0x10B4FF30 ?FUN_10b4ff30@@YAXXZ
void FUN_10b4ff30()
{
    FUN_10b3acd0();
}

// FUNCTION: 0x10B545D0 ?FUN_10b545d0@@YAXXZ
void FUN_10b545d0()
{
    FUN_10b54070();
}

// FUNCTION: 0x10B54960 ?FUN_10b54960@@YAXXZ
void FUN_10b54960()
{
    FUN_10a5ab50();
}
