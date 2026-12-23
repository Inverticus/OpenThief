// Game/cOptionsWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E8930.h"
#include "Game/cOptionsWindow.h"
#include "Game/WindowManager.h"

extern WindowManager* GWindowManager;

struct Struct_10B45D10
{
    UNKNOWN_VIRTUALS(0, 16);
    virtual void Virtual16(int A);
};

// FUNCTION: 0x10B45D10 ?Close@cOptionsWindow@@QAEXXZ
void cOptionsWindow::Close()
{
    Virtual115();
    GWindowManager->FUN_109e8930(this);
    if (Unknown158)
        Unknown158->Virtual16(1);
}
