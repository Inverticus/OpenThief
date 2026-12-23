// Game/Unsorted_10B42C10.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B175C0.h"
#include "Game/Class_10B314F0.h"
#include "Game/Class_10B78320.h"
#include "Game/Class_10E80C78.h"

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

class Class_10B42BD0;

void FUN_10b42bd0(Class_10B42BD0* A);

void* GetWindowManager();

class Class_10E809B8 : public Window
{
public:
    UNKNOWN_VIRTUALS(4, 52);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70();
    UNKNOWN_VIRTUALS(71, 35);
    virtual void Update(int A);

    char Unknown0EC[0x2C];
    Class_10B314F0* m_FMVWindow;
    char Unknown11C[8];
    float m_Elapsed;
    float m_Duration;
    char Unknown12C[4];
};

class Class_10B43160_Member
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56();
    UNKNOWN_VIRTUALS(57, 13);
    virtual void Virtual70(int A);
};

// FUNCTION: 0x10B42C10 ?Update@Class_10E809B8@@UAEXH@Z
void Class_10E809B8::Update(int A)
{
    FUN_10a53560(A);
    m_Elapsed += *(float*)&A;
    if (m_Elapsed > m_Duration)
    {
        Virtual56(0);
        ((Class_10B175C0*)GetWindowManager())->FUN_10b175c0(&Unknown12C, 1, FUN_10b42bd0, this);
        m_FMVWindow = ((Class_10B175C0*)GetWindowManager())->GetFMVWindow();
        m_FMVWindow->FUN_10b314f0(false);
    }
}

// FUNCTION: 0x10B43160 ?FUN_10b43160@Class_10E80C78@@QAEXXZ
void Class_10E80C78::FUN_10b43160()
{
    FUN_10b78320();
    if (Unknown1A4)
        Unknown1A4->Virtual70(0);
    if (Unknown1A8)
        Unknown1A8->Virtual70(0);
    if (Unknown1AC)
        Unknown1AC->Virtual70(0);
    if (Unknown1B0)
        Unknown1B0->Virtual70(0);
}
