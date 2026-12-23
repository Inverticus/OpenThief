// Game/Unsorted_10B16930.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/WindowManager.h"
#include "Game/cString.h"
#include "Game/Class_10B2E6F0.h"
#include "Game/Class_10E7B6E8.h"
#include "Game/Class_10B16930.h"

class Class_10B16930_Window
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B16930 ?FUN_10b16930@Class_10B16930@@QAEXXZ
void Class_10B16930::FUN_10b16930()
{
    Class_10B16930_Window* Window;
    {
        cString Name("HUDWindow.JunkItemWindow");
        Window = (Class_10B16930_Window*)FindWindowByName(Name);
    }
    ((Class_10E7B6E8*)Window)->FUN_10b2e840(false);
    Window->Virtual56(0);
    ((Class_10B2E6F0*)Window)->FUN_10b2e6f0();
}
