// Game/WindowManager_9.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/cString.h"
#include "Game/Class_109E6D60.h"

class Class_10B45AD0;

class Class_10B16E40_Window
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 49);
    virtual bool Virtual54();
    virtual void Virtual55();
    virtual void Virtual56(int A);
};

// The header's class with ToggleBowDiagnosticWindow added (copied whole; the lead merges it).
class WindowManager : public Class_109E6D60
{
public:
    virtual void Virtual0(int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4(Class_10B45AD0* Window);

    void FUN_109e3d60(void* Window);
    void FUN_109e8ae0(void* Window);
    int FindWindowByName(const cString& Name);
    void FUN_109e6b20(int A);
    void FUN_109e8930(void* Window);
    void OpenTitleLoadWindow();
    void FUN_10b16110(int A, int B);
    void GetUIScreenSize(FVector* Out);
    FVector ScreenToUIPosition(int X, int Y);
    void UIPositionToScreen(FVector* Pos, int* OutX, int* OutY);
    void ToggleBowDiagnosticWindow();

    char Unknown04[0x94];
    int Unknown98;
    char Pad9C[0x4];
    int UnknownA0;
    char PadA4[0x28];
    float AssumedUIScreenWidth;
    float AssumedUIScreenHeight;
    char PadD4[0x190];
    char Unknown264;
};

// FUNCTION: 0x10B16E40 ?ToggleBowDiagnosticWindow@WindowManager@@QAEXXZ
void WindowManager::ToggleBowDiagnosticWindow()
{
    Class_10B16E40_Window* Window;
    {
        cString Name("HUDWindow.BowDiagnosticWindow");
        Window = (Class_10B16E40_Window*)FindWindowByName(Name);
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
