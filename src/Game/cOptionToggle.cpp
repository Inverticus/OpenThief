// Game/cOptionToggle.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cOptionToggle
{
public:
    UNKNOWN_VIRTUALS(0, 71);
    virtual int Virtual71();

    void SetSelection(int A);
    void ApplyEntry(int A);
    void SetEntry(int Index, int Value);

    char Unknown04[0x1CC];
    int m_Selection;
    char m_ThirdStateEnabled[0xC];
    int* m_Values;
};

// FUNCTION: 0x10A56010 ?SetSelection@cOptionToggle@@QAEXH@Z
void cOptionToggle::SetSelection(int A)
{
    m_Selection = A;
    int Value = m_Values[A];
    SetEntry(0, Value);
    SetEntry(1, Value + 1);
    SetEntry(2, Value + 1);
    ApplyEntry(Virtual71());
}
