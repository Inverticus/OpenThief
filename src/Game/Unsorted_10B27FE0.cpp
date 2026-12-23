// Game/Unsorted_10B27FE0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E8930.h"
#include "Game/Class_10B15960.h"
#include "Game/Class_10B27FE0.h"
#include "Game/Class_10B283D0.h"

class Class_10E5B2C0
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    UNKNOWN_VIRTUALS(2, 29);
    virtual bool FUN_10a52e70(int A, int B, int C);
};

class cT3MainMenuWindow : public Class_10E5B2C0
{
public:
    virtual bool FUN_10b27fe0(int A, int B, int C);

    char Unknown04[0x174];
    bool Unknown178;
    Class_10B27FE0* Unknown17C;
};

extern void* GWindowManager[];

void* GetWindowManager();

// FUNCTION: 0x10B27FE0 ?FUN_10b27fe0@cT3MainMenuWindow@@UAE_NHHH@Z
bool cT3MainMenuWindow::FUN_10b27fe0(int A, int B, int C)
{
    if (Unknown178)
        Unknown17C->Virtual1();
    return Class_10E5B2C0::FUN_10a52e70(A, B, C);
}

// FUNCTION: 0x10B283D0 ?OpenCredits@Class_10B283D0@@QAEXXZ
void Class_10B283D0::OpenCredits()
{
    static_cast<Class_109E8930*>(GWindowManager[0])->FUN_109e8930(this);
    Virtual56(0);
    static_cast<Class_10B15960*>(GetWindowManager())->OpenCreditsWindow(0);
}
