// Game/cConTransferObjectEvent.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cConEvent.h"
#include "Game/Struct_10A81140.h"

class cConTransferObjectEvent : public cConEvent
{
public:
    cConTransferObjectEvent();

    virtual ~cConTransferObjectEvent();

    Struct_10A81140 Unknown0C;
    char Unknown14[4];
    int Unknown18;
    int Unknown1C;
    int Unknown20;
    int Unknown24;
};

class cConversation {
public:
    UNKNOWN_VIRTUALS(0, 10);
    virtual unsigned FUN_10a81fc0();
    UNKNOWN_VIRTUALS(11, 11);
    virtual unsigned Virtual22();
};

// FUNCTION: 0x10A81140 ??0cConTransferObjectEvent@@QAE@XZ
cConTransferObjectEvent::cConTransferObjectEvent() : Unknown18(0), Unknown1C(0), Unknown20(0), Unknown24(0)
{
}

// FUNCTION: 0x10A81FC0 ?FUN_10a81fc0@cConversation@@UAEIXZ
unsigned cConversation::FUN_10a81fc0()
{
    return (Virtual22() >> 10) & 1;
}

// FUNCTION: 0x10A81FE0 ??_GcConTransferObjectEvent@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10A81140's definition in this unit.
