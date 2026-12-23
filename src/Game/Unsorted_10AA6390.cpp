// Game/Unsorted_10AA6390.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Game/Class_1090A780.h"
#include "Game/Class_10AA7230.h"
#include "Game/Class_10AA7240.h"
#include "Game/Class_10AA7740.h"
#include "Game/Class_10AA7B30.h"
#include "Game/Class_10AA82C0.h"
#include "Game/Class_10AA82E0.h"
#include "Game/Class_10AA82F0.h"
#include "Game/Class_10AA8300.h"
#include "Game/Class_10AA9D90.h"
#include "Game/Class_10AA9DA0.h"
#include "Game/Class_10AA9DB0.h"
#include "Game/Class_10AA9DC0.h"
#include "Game/Class_10AAAEB0.h"
#include "Game/Class_10AAE300.h"
#include "Game/Class_10AAF570.h"
#include "Game/Class_10AB0140.h"
#include "Game/Class_10AB37C0.h"
#include "Game/Class_10AB5A80.h"
#include "Game/Class_10AB5A90.h"
#include "Game/Class_10AB5AA0.h"
#include "Game/Class_10E6D8F0.h"
#include "Game/cConCameraController.h"
#include "Game/Class_10EC0808.h"
#include "Game/cString.h"
#include "Game/Class_10AAA130.h"
#include "Game/Class_10AAE310.h"
#include "Game/Class_10AB37F0.h"
#include "Game/cConTransferObjectEvent.h"

class Class_10E6D8CC
{
public:
    char Unknown00[0x0c];
    int* Field0C;

    int FUN_10aa63b0();
};

extern char DAT_10e6c0f0[];

extern "C" int fprintf(FILE* File, const char* Format, ...);

struct Class_10AA82D0 {
	char unknown_00[0xc];
	int unknown_0c;

	int GetLinkedObject();
};

extern char DAT_10e6d9e0[];

class cConNoteEvent
{
public:
    int WriteNoteLine(FILE* File, int Param);

    int Unknown00;
    int Unknown04;
    int m_Note;
};

struct Class_10E6CE28 {
	char unknown_00[0x8];
	int unknown_08;

	int GetUnknown08();
};

class Member_10AB0140
{
public:
    virtual void F0() = 0;
    virtual void F1() = 0;
    virtual void F2() = 0;
    virtual void F3() = 0;
    virtual void F4() = 0;
    virtual void F5() = 0;
};

void FUN_10ab57c0();

// FUNCTION: 0x10AA63A0 ?FUN_10aa63a0@Class_10E6D8F0@@QAEXXZ
void Class_10E6D8F0::FUN_10aa63a0()
{
    Unknown18 = 0;
}

// FUNCTION: 0x10AA63B0 ?FUN_10aa63b0@Class_10E6D8CC@@QAEHXZ
int Class_10E6D8CC::FUN_10aa63b0()
{
    return *Field0C;
}

// FUNCTION: 0x10AA6860 ??0Class_10E6D8F0@@QAE@XZ
Class_10E6D8F0::Class_10E6D8F0()
{
    Unknown04 = 0x7fffffff;
    Unknown08 = 0;
    Unknown0C = 0;
    m_Items = 0;
    Unknown14 = 0;
    Unknown18 = 0;
    Unknown1C = 0;
}

// FUNCTION: 0x10AA69E0 ??_GClass_10E6D8F0@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10AA6860's definition in this unit.

// FUNCTION: 0x10AAB5C0 ?GetUnknown08@Class_10E6CE28@@QAEHXZ
int Class_10E6CE28::GetUnknown08() {
	return unknown_08;
}

// FUNCTION: 0x10AACF40 ?FUN_10aacf40@cConCameraController@@QAEXXZ
void cConCameraController::FUN_10aacf40() {
	unknown_14 = 0x0;
}

// FUNCTION: 0x10AAE300 ?FUN_10aae300@Class_10AAE300@@QAEXH@Z
void Class_10AAE300::FUN_10aae300(int param)
{
    Field814 = param;
}

// FUNCTION: 0x10AAE310 ?FUN_10aae310@Class_10AAE310@@QAEXH@Z
void Class_10AAE310::FUN_10aae310(int param)
{
    Field818 = param;
}

// FUNCTION: 0x10AB0140 ?FUN_10ab0140@Class_10AB0140@@QAEXXZ
void Class_10AB0140::FUN_10ab0140()
{
    Field24->F5();
}

// FUNCTION: 0x10AB5820 ?FUN_10ab5820@@YAXXZ
void FUN_10ab5820()
{
    FUN_10ab57c0();
}

// FUNCTION: 0x10AB5A80 ?FUN_10ab5a80@Class_10AB5A80@@QAEEXZ
unsigned char Class_10AB5A80::FUN_10ab5a80() {
	return unknown_58;
}

// FUNCTION: 0x10AB5A90 ?FUN_10ab5a90@Class_10AB5A90@@QAEXXZ
void Class_10AB5A90::FUN_10ab5a90() {
	unknown_58 = 0x0;
}

// FUNCTION: 0x10AB5AA0 ?FUN_10ab5aa0@Class_10AB5AA0@@QAEEXZ
unsigned char Class_10AB5AA0::FUN_10ab5aa0()
{
    return Unknown59;
}
