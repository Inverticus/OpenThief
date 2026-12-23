// Game/cFade_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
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

struct Struct_10B2A750
{
    unsigned char Unknown00;
    unsigned char Unknown01;
    unsigned char Unknown02;
    unsigned char Unknown03;
};

class cFade : public Window
{
public:
    UNKNOWN_VIRTUALS(4, 119);
    virtual void Virtual123(Struct_10B2A750* Value);
    virtual void Virtual124(Struct_10B2A750* Value);

    void AdvanceFade();
    void UpdateFade(float Delta);

    char Unknown0EC[0xF4];
    float m_FadeDuration;
    float m_FadeElapsed;
};

// FUNCTION: 0x10B2A750 ?UpdateFade@cFade@@QAEXM@Z
void cFade::UpdateFade(float Delta)
{
    FUN_10a53560(*(int*)&Delta);
    m_FadeElapsed = Delta + m_FadeElapsed;
    if (m_FadeElapsed >= m_FadeDuration)
        AdvanceFade();
    Struct_10B2A750 Color;
    Virtual124(&Color);
    Color.Unknown03 = (unsigned char)((m_FadeDuration - m_FadeElapsed) / m_FadeDuration * 255.0f);
    Virtual123(&Color);
}
