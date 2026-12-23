// Game/cDifficultyPane_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B799A0.h"

class Class_10B6C180_Member
{
public:
    char Unknown00[0x128];
    int* Unknown128;
    int Unknown12C;
};

class cDifficultyPane
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Class_10B799A0* Virtual41();
    UNKNOWN_VIRTUALS(42, 78);
    virtual void Virtual120(int A);
    virtual void Virtual121();
    virtual void Virtual122();
    virtual void Virtual123();
    virtual void Virtual124();

    void ApplySelection();

    char Unknown04[0x160];
    int Unknown164;
    char Unknown168[0x28];
    Class_10B6C180_Member* Unknown190;
};

// FUNCTION: 0x10B6BD70 ?ApplySelection@cDifficultyPane@@QAEXXZ
void cDifficultyPane::ApplySelection()
{
    Virtual123();
    Unknown164 = 0;
    Virtual120(1);
    Virtual124();
    Virtual120(0);
    if (Virtual41())
    {
        Class_10B799A0* Owner = Virtual41();
        Owner->FUN_10b799a0(Unknown190->Unknown128[Unknown190->Unknown12C]);
    }
}
