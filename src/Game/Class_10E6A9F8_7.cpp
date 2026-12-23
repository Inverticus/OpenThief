// Game/Class_10E6A9F8_7.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

typedef unsigned long DWORD;

typedef int BOOL;

class Window
{
public:
    virtual Window* GetParent();
    virtual BOOL HasFlag(DWORD Flag);
    virtual void SetFlag(DWORD Flag);
    virtual void ClearFlag(DWORD Flag);

    char Unknown04[0xB0];
    Window* Parent;
    char UnknownB8[0x30];
    DWORD Flags;

    void FUN_10a53560(int A);
};

class Class_10E6A9F8 : public Window
{
public:
    UNKNOWN_VIRTUALS(4, 102);
    virtual void Update(int A);
    UNKNOWN_VIRTUALS(107, 27);
    virtual void Virtual134(Class_10E6A9F8* A);
    virtual void Virtual135(int A);

    char Unknown0EC[0xE8];
    Class_10E6A9F8* m_FirstNode;
    char Unknown1D8[4];
    bool Unknown1DC;
    char Unknown1DD[3];
    int m_TimerAction;
    float m_Timer;
};

// FUNCTION: 0x10A629B0 ?Update@Class_10E6A9F8@@UAEXH@Z
void Class_10E6A9F8::Update(int A)
{
    Virtual134(m_FirstNode);
    if (Unknown1DC && m_TimerAction != 0x40)
    {
        m_Timer = *(float*)&A + m_Timer;
        if (m_Timer > 0.8)
            Virtual135(m_TimerAction);
    }
    FUN_10a53560(A);
}
