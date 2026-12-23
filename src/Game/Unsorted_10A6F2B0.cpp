// Game/Unsorted_10A6F2B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include <vector>
#include "Core/VTable.h"
#include "Game/Class_10AB0400.h"
#include "Game/cDelayedDeleter.h"
#include "Game/Struct_10AA3520.h"
#include "Game/Struct_10AB0400.h"
#include "Game/Class_10A6FED0_Owner.h"

class Class_10A6FED0_Member
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 11);
    virtual void Virtual13(int A);
};

struct Struct_10A6FED0
{
    char Unknown00[0xB0];
    Class_10A6FED0_Member* UnknownB0;
};

extern Struct_10AA3520* DAT_10f35dec;

extern int DAT_10e6b594;

class Class_10E6B594
{
public:
    void DestroyMembers();

    void* Field00;
    char Unknown04[4];
    Class_10AB0400 Unknown08;
    char Unknown10[4];
    std::vector<void*> Unknown14;
};

// FUNCTION: 0x10A6F9B0 ?DestroyMembers@Class_10E6B594@@QAEXXZ
void Class_10E6B594::DestroyMembers()
{
    Unknown14.~vector();
    Unknown08.FUN_10ab0400();
    Field00 = (void*)&DAT_10e6b594;
}

// FUNCTION: 0x10A6FED0 ?FUN_10a6fed0@@YGXPAUStruct_10A6FED0@@H@Z
void __stdcall FUN_10a6fed0(Struct_10A6FED0* Obj, int B)
{
    Class_10A6FED0_Member* Child = Obj->UnknownB0;
    if (Child)
        Child->Virtual13(1);
    DAT_10f35dec->Unknown1C->Virtual1(Obj, 0, 0);
}

// FUNCTION: 0x10A70BC0 ??0cDelayedDeleter@@QAE@XZ
cDelayedDeleter::cDelayedDeleter()
{
    m_Entries = 0;
    Unknown08 = 0;
    Unknown0C = 0;
}

// FUNCTION: 0x10A70C90 ??_GcDelayedDeleter@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10A70BC0's definition in this unit.
