// Game/Class_10E6D9BC.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10E6D9BC.h"

class Object_10AA9DD0
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual void Virtual6(int* A);
};

// FUNCTION: 0x10AA9DD0 ?FUN_10aa9dd0@Class_10E6D9BC@@UAEXPAVObject_10AA9DD0@@@Z
void Class_10E6D9BC::FUN_10aa9dd0(Object_10AA9DD0* p1)
{
    if (Unknown28)
        p1->Virtual6(&Unknown28);
}
