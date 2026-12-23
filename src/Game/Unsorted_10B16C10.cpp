// Game/Unsorted_10B16C10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"
#include "Game/WindowManager.h"
#include "Game/Class_10B16C10.h"

Class_10905A90_Member* GetAllocator();

extern const char DAT_10e79144[];

class Class_10B16C10_Window
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
};

// FUNCTION: 0x10B16C10 ?SetHUDMode@Class_10B16C10@@QAEX_N@Z
void Class_10B16C10::SetHUDMode(bool Flag)
{
    Class_10B16C10_Window* Window;
    {
        cString Name(DAT_10e79144);
        Window = (Class_10B16C10_Window*)FindWindowByName(Name);
    }
    if (Window)
    {
        if (Flag)
        {
            LayoutTitleBar();
            Window->Virtual56(2);
            return;
        }
        Window->Virtual56(0);
    }
}
