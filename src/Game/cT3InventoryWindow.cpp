// Game/cT3InventoryWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B45AD0.h"

class Class_10B61C70_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int p1);
};

class Class_10B61C40_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

class cT3InventoryWindow
{
public:
    void FUN_10b61c70();
    void FUN_10b61c40(Class_10B45AD0* A);

    char Unknown00[0x1B8];
    Class_10B61C70_Member* Unknown1B8;
};

// FUNCTION: 0x10B61C40 ?FUN_10b61c40@cT3InventoryWindow@@QAEXPAVClass_10B45AD0@@@Z
void cT3InventoryWindow::FUN_10b61c40(Class_10B45AD0* A)
{
    if (A)
    {
        if (Unknown1B8)
            Unknown1B8->Virtual56(0);
        A->FUN_10b45ad0((int)this);
    }
}

// FUNCTION: 0x10B61C70 ?FUN_10b61c70@cT3InventoryWindow@@QAEXXZ
void cT3InventoryWindow::FUN_10b61c70()
{
    if (Unknown1B8)
        Unknown1B8->Virtual56(2);
}
