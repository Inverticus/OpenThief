// Game/cIconWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_1090FD40.h"
#include "Game/Class_10943600.h"

class cIconWindow
{
public:
    UNKNOWN_VIRTUALS(0, 96);
    virtual int Virtual96();

    void FUN_10a5df70();
    void FUN_10a5db30(int Index);

    char Unknown04[0x1DC];
    Class_1090FD40 Unknown1E0;
    Class_10943600 Unknown1EC;
};

// FUNCTION: 0x10A5DF70 ?FUN_10a5df70@cIconWindow@@QAEXXZ
void cIconWindow::FUN_10a5df70()
{
    int Count = Virtual96();
    if (Unknown1EC.Unknown00 < Count)
        Unknown1EC.FUN_10da4f50(Count);
    Count = Virtual96();
    if (Unknown1E0.m_Count < Count)
        Unknown1E0.SetCount(Count);
    for (int i = 0; i < Virtual96(); i++)
        FUN_10a5db30(i);
}
