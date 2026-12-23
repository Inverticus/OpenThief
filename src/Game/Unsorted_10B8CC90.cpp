// Game/Unsorted_10B8CC90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B8C810.h"
#include "Game/Class_10D9B090.h"

struct Struct_10D9E5E0_Param
{
    UNKNOWN_VIRTUALS(0, 18);
    virtual void Virtual18(float A);
};

Class_10D9B090* FUN_10d9dcb0();

// FUNCTION: 0x10B8CC90 ?EnterSingleMode@Class_10B8C810@@QAEXXZ
void Class_10B8C810::EnterSingleMode()
{
    if (!m_SingleMode && !Unknown19)
    {
        Clear();
        FUN_10d9dcb0()->FUN_10d9e490(m_Single);
        m_SingleMode = true;
        m_Single->Virtual18(-1.0f);
    }
}
