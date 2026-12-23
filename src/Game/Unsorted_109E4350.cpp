// Game/Unsorted_109E4350.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/Class_1091E3E0.h"
#include "Game/Class_1091E3F0.h"
#include "Game/Class_10924E80.h"
#include "Game/Class_10925410.h"
#include "Game/Class_109E4350.h"
#include "Game/Class_109E4430.h"

extern Class_10924E80* DAT_10f2c734;

class Class_10963C40
{
public:
    Class_10963C40() {}
    Class_10963C40(const Class_10963C40& Other);

    char Unknown00[0x40];
};

extern "C" void __stdcall FUN_10d67f9a(Class_10963C40* Out, void* A, void* B);

// FUNCTION: 0x109E4430 ?FUN_109e4430@Class_109E4430@@QAE?AVClass_10963C40@@XZ
Class_10963C40 Class_109E4430::FUN_109e4430()
{
    int Handle = DAT_10f2c734->FUN_10925410(Unknown200);
    void* A = ((Class_1091E3E0*)Handle)->FUN_1091e3e0();
    void* B = ((Class_1091E3F0*)Handle)->FUN_1091e3f0();
    Class_10963C40 Local;
    FUN_10d67f9a(&Local, B, A);
    Class_10963C40 Copy;
    Copy = Local;
    Class_10963C40 Result(Copy);
    return Result;
}
