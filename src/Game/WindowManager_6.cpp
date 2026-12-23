// Game/WindowManager_6.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E6D60.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

extern const char DAT_10e79080[];

// The object FindWindowByName returns (a getter's result, not named anywhere yet).
class Class_10B15BF0_Window
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 34);
    virtual int Virtual39();

    char Pad04[0x2f0];
    bool Unknown2F4;
};

// The header's class with Virtual4 taking an int (the base's slot 4), as the other units declare it.
class WindowManager : public Class_109E6D60
{
public:
    virtual void Virtual0(int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4(int Window);

    int FindWindowByName(const cString& Name);
    bool OpenRestartMissionWindow();
};

// FUNCTION: 0x10B15BF0 ?OpenRestartMissionWindow@WindowManager@@QAE_NXZ
bool WindowManager::OpenRestartMissionWindow()
{
    int Window;
    {
        cString Name(DAT_10e79080);
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        Class_10B15BF0_Window* Target = ((Class_10B15BF0_Window*)Window)->Virtual39() == 0x7d ? (Class_10B15BF0_Window*)Window : 0;
        if (Target)
            Target->Unknown2F4 = false;
        Virtual4(Window);
        return true;
    }
    return false;
}
