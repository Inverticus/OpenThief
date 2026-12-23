// Game/Class_10E68D80_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10A18F80.h"
#include "Game/Class_109E6D60.h"
#include "Game/Class_10E83E20.h"

class cString;

class Class_10B45AD0;

class FVector;

class Window;

class Object_10A18FC0;

// include/Game/WindowManager.h, copied whole with GetCursorScreenX and GetCursorScreenY added.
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
    int GetCursorScreenX();
    int GetCursorScreenY();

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

extern WindowManager* GWindowManager;

Object_10A18FC0* FUN_10a18fc0();

class Class_10E68D80
{
public:
    virtual void Virtual0();
    UNKNOWN_VIRTUALS(1, 3);
    virtual void Virtual4();
    UNKNOWN_VIRTUALS(5, 36);
    virtual Class_10E68D80* Virtual41();
    UNKNOWN_VIRTUALS(42, 10);
    virtual Class_10E68D80* Virtual52(int X, int Y);
    UNKNOWN_VIRTUALS(53, 17);
    virtual void Virtual70(int A);
    UNKNOWN_VIRTUALS(71, 35);
    virtual void FUN_10a58330(int A);
    int FUN_10a57d40(int X, int Y);

    char Unknown04[0x1CC];
    Class_10E68D80* m_PrevControl;
    Class_10E68D80* m_NextControl;
    char Unknown1D8[0x10];
    int m_MinIndex;
    int m_MaxIndex;
    int m_Index;
    int m_NextIndex;
};

// FUNCTION: 0x10A58330 ?FUN_10a58330@Class_10E68D80@@UAEXH@Z
void Class_10E68D80::FUN_10a58330(int A)
{
    ((Class_10E83E20*)this)->FUN_10a58950(A);
    if (((Class_10A18F80*)FUN_10a18fc0())->FUN_10a18f80(1))
    {
        int X = GWindowManager->GetCursorScreenX();
        int Y = GWindowManager->GetCursorScreenY();
        Class_10E68D80* R = Virtual41();
        Class_10E68D80* Q = R->Virtual52(X, Y);
        if (Q)
        {
            if (Q == this)
                m_NextIndex = FUN_10a57d40(X, Y);
            else if (Q == m_PrevControl && m_Index != m_MinIndex)
                m_NextIndex = m_Index - 1;
            else if (Q == m_NextControl && m_Index != m_MaxIndex)
                m_NextIndex = m_Index + 1;
        }
    }
    else if (m_PrevControl && m_NextControl)
    {
        m_NextControl->Virtual70(0);
        m_PrevControl->Virtual70(0);
    }
}
