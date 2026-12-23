// Game/Unsorted_10BB8960.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1098E330.h"
#include "Game/Class_10BB8CC0.h"
#include "Game/Class_10BBDB10.h"
#include "Game/Class_10BBDC00.h"
#include "Game/Class_10BBDC70.h"
#include "Game/Class_10BBF5C0.h"
#include "Game/Class_10BBF5D0.h"
#include "Game/Class_10BC3F90.h"
#include "Game/Class_10BC4010.h"
#include "Game/Class_10E5B578.h"
#include "Game/Class_10E70A50.h"
#include "Game/Class_Field04.h"
#include "Game/Struct_10BC3F90.h"

void FUN_1096a980();

void FUN_1098e290();

class UAI : public Class_10E70A50, public Class_10E5B578
{
public:
    UAI();

    virtual void FUN_10bbe970();
};

class AAIPathPoint;

class Class_10BC1840
{
public:
    int FUN_10bc1840(AAIPathPoint* Owner, int A, int B, int C, int D);
};

class AAIPathPoint
{
public:
    UNKNOWN_VIRTUALS(0, 93);
    virtual int FUN_10bbeee0(int A, int B, int C, int D);

    char Unknown04[0xBC];
    Class_10BC1840 UnknownC0;
};

// FUNCTION: 0x10BB8CC0 ?FUN_10bb8cc0@Class_10BB8CC0@@QAEXXZ
void Class_10BB8CC0::FUN_10bb8cc0()
{
    Field334 = 1;
    Field335 = 0;
}

// FUNCTION: 0x10BBADE0 ?FUN_10bbade0@@YAXXZ
void FUN_10bbade0()
{
    FUN_1096a980();
}

// FUNCTION: 0x10BBDB10 ?GetInt@Class_10BBDB10@@QAEHH@Z
int Class_10BBDB10::GetInt(int Id)
{
    int Value = 0;
    Unknown04->GetPropertyValue(Id, &Value);
    return Value;
}

// FUNCTION: 0x10BBDC00 ?GetInt@Class_10BBDC00@@QAEHH@Z
int Class_10BBDC00::GetInt(int Id)
{
    int Value = 0;
    Unknown0C->GetPropertyValue(Id, &Value);
    return Value;
}

// FUNCTION: 0x10BBDC70 ?FUN_10bbdc70@Class_10BBDC70@@QAEXXZ
void Class_10BBDC70::FUN_10bbdc70()
{
    Field0c->FUN_1098e290();
}

// FUNCTION: 0x10BBE640 ??0UAI@@QAE@XZ
UAI::UAI()
{
}

// FUNCTION: 0x10BBEEE0 ?FUN_10bbeee0@AAIPathPoint@@UAEHHHHH@Z
int AAIPathPoint::FUN_10bbeee0(int A, int B, int C, int D)
{
    return UnknownC0.FUN_10bc1840(this, A, B, C, D);
}

// FUNCTION: 0x10BBF5C0 ?FUN_10bbf5c0@Class_10BBF5C0@@QAEHXZ
int Class_10BBF5C0::FUN_10bbf5c0()
{
    return Field00 + 0x18;
}

// FUNCTION: 0x10BC3F90 ?FUN_10bc3f90@Class_10BC3F90@@QAE?AUStruct_10BC3F90@@XZ
Struct_10BC3F90 Class_10BC3F90::FUN_10bc3f90()
{
    return Unknown22C;
}

// FUNCTION: 0x10BC4010 ?FUN_10bc4010@Class_10BC4010@@QAEXH@Z
void Class_10BC4010::FUN_10bc4010(int param)
{
    Field10 = param;
}

// FUNCTION: 0x10BC4030 ?FUN_10bc4030@@YGDH@Z
char __stdcall FUN_10bc4030(int p1)
{
    return 0;
}
