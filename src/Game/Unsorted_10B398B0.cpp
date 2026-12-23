// Game/Unsorted_10B398B0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B399B0.h"
#include "Game/Class_10B39A70.h"
#include "Game/Class_10B39AB0.h"
#include "Game/Class_10B3A460.h"
#include "Game/cIntArray.h"
#include "Game/Struct_10AA3520.h"

class Class_10B21560
{
public:
    unsigned char FUN_10b21560();
};

extern Struct_10AA3520* DAT_10f35dec;

class Class_10B48220
{
public:
    void FUN_10b48220(cIntArray* A, int B, int C);
};

Class_10B3A460* GetEntries();

class Class_10B47C90
{
public:
    void FUN_10b47c90(int A);
};

class Class_10B39A70_Unknown08
{
public:
    UNKNOWN_VIRTUALS(0, 55);
    virtual void Virtual55(int A);
};

// FUNCTION: 0x10B399B0 ?FUN_10b399b0@Class_10B399B0@@QAEXPAVcIntArray@@HH@Z
void Class_10B399B0::FUN_10b399b0(cIntArray* A, int B, int C)
{
    if (A->Unknown00 > 0)
    {
        int Index = GetEntries()->GetEntry(A->Unknown08[A->Unknown00 - 1])->m_Index;
        m_Handlers[Index]->FUN_10b48220(A, B, C);
    }
}

// FUNCTION: 0x10B39A70 ?FUN_10b39a70@Class_10B39A70@@QAEXH@Z
void Class_10B39A70::FUN_10b39a70(int A)
{
    FUN_10b399f0();
    for (int i = 0; i < 8; i++)
        m_Handlers[i]->FUN_10b47c90(A);
    Unknown08->Virtual55(A);
}

// FUNCTION: 0x10B39AB0 ?FUN_10b39ab0@Class_10B39AB0@@QAEMXZ
float Class_10B39AB0::FUN_10b39ab0()
{
    if (!DAT_10f35dec->Unknown08->FUN_10b21560())
        return Unknown0C;
    return Unknown1C;
}
