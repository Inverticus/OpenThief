// Game/WindowManager_11.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cString.h"
#include "Game/Class_109E6D60.h"
#include "Game/Class_10B27FD0.h"

extern const char DAT_10e79040[];

bool FUN_10abc140();

// The object FindWindowByName returns (a getter's result, not named anywhere yet): only its slot 39 is used here.
class Class_10B15960_Window
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 34);
    virtual int Virtual39();
};

// The header's WindowManager, copied whole with OpenMainMenuWindow added; Virtual4 takes an int (the base's slot 4).
class WindowManager : public Class_109E6D60
{
public:
    virtual void Virtual0(int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4(int Window);

    int FindWindowByName(const cString& Name);
    bool OpenMainMenuWindow(int A);
};

// FUNCTION: 0x10B15960 ?OpenMainMenuWindow@WindowManager@@QAE_NH@Z
bool WindowManager::OpenMainMenuWindow(int A)
{
    int Window;
    {
        cString Name(DAT_10e79040);
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        Class_10B27FD0* Target = ((Class_10B15960_Window*)Window)->Virtual39() == 0x72 ? (Class_10B27FD0*)Window : 0;
        if (Target)
        {
            Target->FUN_10b27fd0(FUN_10abc140() ? 0 : 1);
            Target->ProcessState(A);
        }
        Virtual4(Window);
        return true;
    }
    return false;
}
