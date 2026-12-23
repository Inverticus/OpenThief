// Game/Unsorted_10B71240.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Options.h"
#include "Game/cOptionToggle.h"
#include "Game/Class_10B78320.h"

class cString;

class Class_10B71A80_Unknown1C4;

class Class_10B71220_Member;

class cT3OptionsWindow : public Class_10B78320
{
public:
    UNKNOWN_VIRTUALS(0, 121);
    virtual void FUN_10b70f80();
    virtual void Virtual122();
    virtual void Virtual123();

    cString GetPaneFileName();
    void FUN_10b71200(bool p1);
    int GetValue();
    void FUN_10b71a80();
    void FUN_10b71600();
    void FUN_10b716a0();
    void FUN_10b71740();

    char Unknown1A4[0x10];
    cOptionToggle* Unknown1B4;
    cOptionToggle* Unknown1B8;
    cOptionToggle* Unknown1BC;
    cOptionToggle* Unknown1C0;
    Class_10B71A80_Unknown1C4* Unknown1C4;
    char Unknown1C8[4];
    Class_10B71220_Member* Unknown1CC;
    char Pad1D0[0x1a0];
};

Options* GetOptions();

// FUNCTION: 0x10B71740 ?FUN_10b71740@Class_10B739C0@@QAEXXZ
void cT3OptionsWindow::FUN_10b71740()
{
    if (Unknown1B4)
        Unknown1B4->SetSelection(GetOptions()->SetDefaults(2));
    if (Unknown1B8)
        Unknown1B8->SetSelection(GetOptions()->SetDefaults(3));
    if (Unknown1BC)
        Unknown1BC->SetSelection(GetOptions()->SetDefaults(4));
    if (Unknown1C0)
        Unknown1C0->SetSelection(GetOptions()->SetDefaults(10));
}
