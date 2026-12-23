// Game/Unsorted_10A55000.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A242D0.h"
#include "Game/Class_10A24370.h"
#include "Game/Class_10A55000.h"
#include "Game/Class_10A55050.h"

class Class_10A52BE0
{
public:
    UNKNOWN_VIRTUALS(0, 16);
    virtual void FUN_10a52be0(bool Param);
};

class Class_10E684A8 : public Class_10A52BE0
{
public:
    virtual void FUN_10a55020(bool Param);
    UNKNOWN_VIRTUALS(18, 36);
    virtual bool Virtual54();

    char Unknown04[0x11C];
    bool m_Dirty;
};

// FUNCTION: 0x10A55000 ?FUN_10a55000@Class_10A55000@@QAEHXZ
int Class_10A55000::FUN_10a55000()
{
    if (!Unknown12C)
        return 0;
    return Unknown12C->GetCount();
}

// FUNCTION: 0x10A55020 ?FUN_10a55020@Class_10E684A8@@UAEX_N@Z
void Class_10E684A8::FUN_10a55020(bool Param)
{
    if (Virtual54())
        m_Dirty = true;
    Class_10A52BE0::FUN_10a52be0(Param);
}

// FUNCTION: 0x10A55050 ?FUN_10a55050@Class_10A55050@@QAEXH@Z
void Class_10A55050::FUN_10a55050(int A)
{
    if ((char)A != Unknown12c->Unknown70)
    {
        Unknown12c->FUN_10a24370(A);
        Virtual16(0);
    }
}
