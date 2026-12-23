// Game/cOptionToggle_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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
    void SetThirdStateEnabled(bool A);

    char Unknown04[0x1CC];
    int m_Selection;
    char m_ThirdStateEnabled[0xC];
    int* m_Values;
};

// FUNCTION: 0x10A560C0 ?SetThirdStateEnabled@cOptionToggle@@QAEX_N@Z
void cOptionToggle::SetThirdStateEnabled(bool A)
{
    int Index = m_Selection;
    m_ThirdStateEnabled[0] = A;
    if (!A && Index == 2)
        Index = 0;
    m_Selection = Index;
    int Value = m_Values[Index];
    SetEntry(0, Value);
    SetEntry(1, Value + 1);
    SetEntry(2, Value + 1);
    ApplyEntry(Virtual71());
}
