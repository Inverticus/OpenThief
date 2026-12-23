// Game/Unsorted_10AA63C0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10E6D8CC.h"

class cConversation
{
public:
    UNKNOWN_VIRTUALS(0, 19);
    virtual int GetConEvent(int index);

    char m_ConEvents[8];
    int* Unknown0C;
};

// FUNCTION: 0x10AA63C0 ?GetConEvent@cConversation@@UAEHH@Z
int cConversation::GetConEvent(int index)
{
    return Unknown0C[index];
}

// FUNCTION: 0x10AA67A0 ?FUN_10aa67a0@Class_10E6D8CC@@UAEXH@Z
void Class_10E6D8CC::FUN_10aa67a0(int Value)
{
    cIntArray* Array = &Unknown04;
    int Index = Array->Unknown00;
    Array->SetCount(Index + 1);
    Array->Unknown08[Index] = Value;
}
