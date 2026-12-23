// Game/Window_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

typedef unsigned long DWORD;

typedef int BOOL;

// A UI window (System/T3UI.ini); docs/engine.md, "UI windows".
class Window
{
public:
    UNKNOWN_VIRTUALS(0, 41);
    virtual Window* GetParent();
    UNKNOWN_VIRTUALS(42, 18);
    virtual BOOL FUN_109e3810();
    UNKNOWN_VIRTUALS(61, 3);
    virtual BOOL HasFlag(DWORD Flag);
    virtual void SetFlag(DWORD Flag);
    virtual void ClearFlag(DWORD Flag);

    char Unknown04[0xB0];
    Window* Parent;          // +0xB4
    char UnknownB8[0x30];
    DWORD Flags;             // +0xE8: 0x800 ListenForMouseClicks, 0x1000 IsModal
};

// FUNCTION: 0x109E3810 ?FUN_109e3810@Window@@UAEHXZ
BOOL Window::FUN_109e3810()
{
    return HasFlag(0x800);
}
