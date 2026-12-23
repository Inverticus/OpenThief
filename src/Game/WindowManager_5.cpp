// Game/WindowManager_5.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_109E6D60.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/cString.h"

extern const char DAT_10e7906c[];

// The object FindWindowByName returns (a getter's result, not named anywhere yet).
class Class_10B15B20_Window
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

// The header's WindowManager, copied whole; Virtual4 takes an int (the base's slot 4), as the other units declare it.
class WindowManager : public Class_109E6D60
{
public:
    virtual void Virtual0(int A, int B, int C);
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4(int Window);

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
    bool OpenEnterMissionWindow(bool A);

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

// FUNCTION: 0x10B15B20 ?OpenEnterMissionWindow@WindowManager@@QAE_N_N@Z
bool WindowManager::OpenEnterMissionWindow(bool A)
{
    int Window;
    {
        cString Name(DAT_10e7906c);
        Window = FindWindowByName(Name);
    }
    if (Window && !IsCurrentWindow(Window))
    {
        Class_10B15B20_Window* Target = ((Class_10B15B20_Window*)Window)->Virtual39() == 0x7c ? (Class_10B15B20_Window*)Window : 0;
        if (Target)
            Target->Unknown2F4 = A;
        Virtual4(Window);
        return true;
    }
    return false;
}
