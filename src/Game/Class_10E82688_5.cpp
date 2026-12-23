// Game/Class_10E82688_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_109E6D60.h"
#include "Game/WindowManager.h"
#include "Game/Class_10B15960.h"
#include "Game/Class_10B155D0.h"

void* GetWindowManager();

extern WindowManager* GWindowManager;

class Class_10E5B2C0
{
public:
    virtual bool FUN_10a52e70(int A, int B, int C);
};

class Class_10E82688 : public Class_10E5B2C0
{
public:
    UNKNOWN_VIRTUALS(1, 30);
    virtual bool FUN_10b5a400(int A, int B, int C);
    UNKNOWN_VIRTUALS(32, 24);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B5A400 ?FUN_10b5a400@Class_10E82688@@UAE_NHHH@Z
bool Class_10E82688::FUN_10b5a400(int A, int B, int C)
{
    if (B == 1 && static_cast<Class_10B155D0*>(GetWindowManager())->FUN_10b155d0(A, 1))
    {
        Virtual56(0);
        GWindowManager->FUN_109e8930(this);
        static_cast<Class_10B15960*>(GetWindowManager())->OpenMainMenuWindow(0);
        return true;
    }
    return Class_10E5B2C0::FUN_10a52e70(A, B, C);
}
