// Game/State_PlayingPossum_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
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

// FUNCTION: 0x10BCECD0 ?FUN_10bcecd0@State_PlayingPossum@@UAEXHHHHH@Z
void State_PlayingPossum::FUN_10bcecd0(int A, int B, int C, int D, int E)
{
    if (m_EndTime > 0.0 && TimeManager::Instance()->GetGameTime() > m_EndTime)
        PopState();
}
