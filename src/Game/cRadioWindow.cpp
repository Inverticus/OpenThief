// Game/cRadioWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual void FUN_10a52920(int A);
};

class cRadioWindow : public Class_10E5B2C0
{
public:
    virtual void FUN_10a563e0(int A);

    char Unknown04[0x11C];
    int m_ChildCount;
    int Unknown124;
    Class_10E5B2C0** m_Children;
};

// FUNCTION: 0x10A563E0 ?FUN_10a563e0@cRadioWindow@@UAEXH@Z
void cRadioWindow::FUN_10a563e0(int A)
{
    Class_10E5B2C0::FUN_10a52920(A);
    for (int i = 0; i < m_ChildCount; i++)
    {
        Class_10E5B2C0* Child = m_Children[i];
        if (Child)
            Child->FUN_10a52920(A);
    }
}
