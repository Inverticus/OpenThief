// Game/Window_4.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

typedef unsigned long DWORD;

class Window
{
public:
    UNKNOWN_VIRTUALS(0, 64);
    virtual bool HasFlag(DWORD Flag);

    bool FUN_109e39e0();
};

// FUNCTION: 0x109E39E0 ?FUN_109e39e0@Window@@QAE_NXZ
bool Window::FUN_109e39e0()
{
    return !HasFlag(0x40);
}
