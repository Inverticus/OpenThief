// Game/Class_10E79228_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10B27220.h"
#include "Game/Class_10E5B7C8.h"
#include "Game/TimeManager.h"
#include "Game/cMenuInput.h"

class Class_10B154E0_Unknown94
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5();
    UNKNOWN_VIRTUALS(6, 58);
    virtual bool Virtual64(int A);
};

class Class_10E79228
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Tick(float A);
    void FUN_109e70e0(float A);

    char Unknown04[0x90];
    Class_10B154E0_Unknown94* Unknown94;
    char Unknown98[0x188];
    Class_10B27220 Unknown220;
    bool m_Closing;
    char Pad25D[0x3];
    float m_CloseTimer;
};

cMenuInput* GetMenuInput();

void FUN_10a36cf0();

extern bool DAT_10f31a58;

// FUNCTION: 0x10B154E0 ?Tick@Class_10E79228@@UAEXM@Z
void Class_10E79228::Tick(float A)
{
    Unknown220.Update(A);
    GetMenuInput()->Virtual5(A);
    if (Unknown94 && !TimeManager::Instance()->IsPaused())
    {
        if (!Unknown94->Virtual64(0x400) || DAT_10f31a58)
        {
            if (m_Closing)
            {
                m_CloseTimer -= A;
                if (m_CloseTimer <= 0.0f)
                {
                    FUN_10a36cf0();
                    m_Closing = false;
                    ((Class_10E5B7C8*)this)->FlushPending();
                }
            }
        }
        else
            ((Class_10E5B7C8*)this)->FlushPending();
    }
    FUN_109e70e0(A);
}
