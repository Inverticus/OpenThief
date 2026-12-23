// Game/Unsorted_10B16780_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cIntArray.h"
#include "Game/Class_10B16930.h"
#include "Game/Class_10B2B9E0.h"
#include "Game/WindowManager.h"
#include "Game/Class_10B2E720.h"
#include "Game/cCountLabel.h"
#include "Core/Core.h"
#include "Game/Class_109E6D60.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"
#include "Game/Class_10B16D80.h"
#include "Game/Class_10B2EEA0.h"
#include "Game/Class_10E7B6E8.h"

extern const char DAT_10e7919c[];

class Class_10B16D80_Window
{
public:
    UNKNOWN_VIRTUALS(0, 54);
    virtual bool Virtual54();
    virtual void Virtual55();
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B16D80 ?ToggleLockPickWindow@Class_10B16D80@@QAEXH@Z
void Class_10B16D80::ToggleLockPickWindow(int A)
{
    Class_10B16D80_Window* Window;
    {
        cString Name(DAT_10e7919c);
        Window = (Class_10B16D80_Window*)FindWindowByName(Name);
    }
    if (Window)
    {
        if (Window->Virtual54())
        {
            Window->Virtual56(0);
            return;
        }
        Window->Virtual56(1);
    }
}
