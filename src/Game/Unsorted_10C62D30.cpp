// Game/Unsorted_10C62D30.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C62D30.h"

class Object_10C62D30
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16();
};

// FUNCTION: 0x10C62D30 ?FUN_10c62d30@Class_10C62D30@@QAEXPAVObject_10C62D30@@@Z
void Class_10C62D30::FUN_10c62d30(Object_10C62D30* A)
{
    Object_10C62D30* Old = Unknown04;
    if (Old)
    {
        Old->Virtual16();
        Unknown04 = 0;
    }
    Unknown04 = A;
}
