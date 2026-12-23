// Game/Unsorted_10C378D0_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C37960.h"

class Class_10C378D0
{
public:
    UNKNOWN_VIRTUALS(0, 8);
    virtual void Virtual8();
    virtual void Virtual9();
    virtual void Virtual10();
    UNKNOWN_VIRTUALS(11, 8);
    virtual void Virtual19(int Value);
};

// FUNCTION: 0x10C378D0 ?SetItemMode@@YAXPAVClass_10C37960@@PAXH@Z
void SetItemMode(Class_10C37960* A, void* B, int C)
{
    ((Class_10C378D0*)B)->Virtual19(C);
    switch (C)
    {
    case 0:
        A->Virtual8(B);
        break;
    case 1:
        A->Virtual9(B);
        break;
    case 2:
        A->Virtual29();
        A->Virtual10(B);
        break;
    }
}
