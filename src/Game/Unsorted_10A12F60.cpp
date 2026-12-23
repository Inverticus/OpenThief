// Game/Unsorted_10A12F60.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A16BC0.h"
#include "Game/Class_10A16BF0.h"
#include "Game/Class_10A18E80.h"
#include "Game/Class_10C00A60.h"

class cConversationManager
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual int AddChild(int Value);

    int Unknown04;
    Class_10C00A60 m_ChildCount;
};

void FUN_10a196d0();

void FUN_10a19c00();

void FUN_10a1b850();

// FUNCTION: 0x10A141A0 ?AddChild@cConversationManager@@UAEHH@Z
int cConversationManager::AddChild(int Value)
{
    Class_10C00A60* Array = &m_ChildCount;
    int Index = Array->m_Count;
    Array->FUN_10c00a60(Index + 1);
    Array->m_Data[Index] = Value;
    return 1;
}

// FUNCTION: 0x10A18E80 ?FUN_10a18e80@Class_10A18E80@@QAEMH@Z
float Class_10A18E80::FUN_10a18e80(int Index)
{
    return Unknown638[Index];
}

// FUNCTION: 0x10A1E3D0 ?FUN_10a1e3d0@@YAXXZ
void FUN_10a1e3d0()
{
    FUN_10a196d0();
    FUN_10a19c00();
    FUN_10a1b850();
}
