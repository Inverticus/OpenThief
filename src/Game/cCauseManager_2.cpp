// Game/cCauseManager_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10A69130_Item
{
public:
    int Unknown00;
    int Unknown04;
    char Unknown08[0x20];
    int Unknown28;
};

class cCauseManager
{
public:
    UNKNOWN_VIRTUALS(0, 11);
    virtual Class_10A69130_Item* Virtual11(int A);
    UNKNOWN_VIRTUALS(12, 5);
    virtual void GetCauses(int A, int** Out, int* Value);
};

// FUNCTION: 0x10A69130 ?GetCauses@cCauseManager@@UAEXHPAPAHPAH@Z
void cCauseManager::GetCauses(int A, int** Out, int* Value)
{
    Class_10A69130_Item* Item = Virtual11(A);
    if (!Item)
    {
        *Value = 0;
        *Out = 0;
        return;
    }
    *Out = &Item->Unknown04;
    *Value = Item->Unknown28;
}
