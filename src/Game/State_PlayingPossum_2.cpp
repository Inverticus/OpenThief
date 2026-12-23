// Game/State_PlayingPossum_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10C30640.h"
#include "Game/TimeManager.h"

class Class_10BC4BF0
{
public:
    virtual void Virtual0();

    int GetTargetLinkType();
};

class cTacticMoveToPoint : public Class_10BC4BF0
{
public:
    void PopState();
};

class State_PlayingPossum : public cTacticMoveToPoint
{
public:
    virtual void FUN_10bce970();
    UNKNOWN_VIRTUALS(2, 21);
    virtual void FUN_10bcecd0(int A, int B, int C, int D, int E);

    char Unknown04[0x3C];
    double m_StartTime;
    double m_EndTime;
    float m_Duration;
};

// FUNCTION: 0x10BCE970 ?FUN_10bce970@State_PlayingPossum@@UAEXXZ
void State_PlayingPossum::FUN_10bce970()
{
    if (m_StartTime < 0.0)
    {
        m_StartTime = TimeManager::Instance()->GetGameTime();
        m_EndTime = m_StartTime + m_Duration;
        ((Class_10C30640*)GetTargetLinkType())->FUN_10c30640();
    }
}
