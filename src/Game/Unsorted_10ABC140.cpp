// Game/Unsorted_10ABC140.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/Core.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10ABEA80.h"
#include "Game/Class_10ABFBB0.h"
#include "Game/Class_10E70A50.h"
#include "Game/Struct_10AA3520_Member.h"
#include "Game/Struct_10ABC6F0.h"
#include "Game/Class_10993EC0.h"

class Object_10ABD7F0
{
public:
    virtual ~Object_10ABD7F0();
};

class ASpellProjectile : public Class_10993EC0
{
public:
    virtual void FUN_10adb3a0();

    char UnknownBC[0x14];
    Object_10ABD7F0* Unknown0D0;
};

struct Struct_10AA3520
{
    char Unknown00[0x08];
    Struct_10AA3520_Member* Unknown08;
};

extern Struct_10AA3520* DAT_10f35dec;

struct Struct_10ABC530
{
    int Unknown00;
    int Unknown04;
    int Unknown08;

    Struct_10ABC530(int A, int B, int C) : Unknown00(A), Unknown04(B), Unknown08(C) {}
};

struct Object_10ABC530
{
    char Unknown00[0x68];
    void* Unknown68;
};

extern "C" double sin(double);

extern "C" double fabs(double);

// FUNCTION: 0x10ABFBB0 ?Clear@Class_10ABFBB0@@QAEPAV1@XZ
Class_10ABFBB0* Class_10ABFBB0::Clear()
{
    Unknown00 = 0;
    Unknown04 = 0;
    Unknown08 = 0;
    Unknown0c = 0;
    return this;
}
