// Game/cTextWindow_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_1091AA50.h"
#include "Game/Class_10A66190.h"
#include "Game/Class_10E6B288.h"

class cBorderWindow : public Class_10E6B288
{
public:
    virtual void FUN_10a66560();
    UNKNOWN_VIRTUALS(38, 71);
    virtual void Virtual109();
};

class cTextWindow : public Class_10A66190
{
public:
    virtual ~cTextWindow();

    char Unknown04[0x154];
    FString Unknown158;
    char Unknown164[0x28];
    Class_1091AA50* Unknown18C;
};

// FUNCTION: 0x10A663B0 ??1cTextWindow@@UAE@XZ
cTextWindow::~cTextWindow()
{
    Class_1091AA50* Object = Unknown18C;
    if (Object)
    {
        Object->FUN_1091aa50();
        delete Object;
    }
}

// FUNCTION: 0x10A66430 ??_GcTextWindow@@UAEPAXI@Z
// Compiler-generated: emitted with the class's vtable by 0x10A663B0's definition in this unit.

// FUNCTION: 0x10A66560 ?FUN_10a66560@cBorderWindow@@UAEXXZ
void cBorderWindow::FUN_10a66560()
{
    Class_10E6B288::FUN_10aa6d70();
    if (!Unknown120)
        Virtual109();
}
