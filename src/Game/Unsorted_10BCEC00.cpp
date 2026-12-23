// Game/Unsorted_10BCEC00.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10BCFE10.h"
#include "Game/Class_10D9B090.h"
#include "Game/FArchive.h"
#include "Game/TimeManager.h"
#include "Game/DeathState.h"

Class_10D9B090* FUN_10d9dcb0();

class Class_10E8BE68
{
public:
    virtual void Serialize(FArchive& Ar);
};

class cTacticMoveToPoint : public Class_10E8BE68
{
public:
    void PopState();
};

class State_PlayingPossum : public cTacticMoveToPoint
{
public:
    UNKNOWN_VIRTUALS(1, 24);
    virtual void FUN_10bcec90();
    UNKNOWN_VIRTUALS(26, 38);
    virtual void Serialize(FArchive& Ar);

    char Unknown04[0x3C];
    double m_StartTime;
    double m_EndTime;
    int m_Duration;
};

// FUNCTION: 0x10BCEC90 ?FUN_10bcec90@State_PlayingPossum@@UAEXXZ
void State_PlayingPossum::FUN_10bcec90()
{
    if (m_EndTime > 0.0 && TimeManager::Instance()->GetGameTime() > m_EndTime)
        PopState();
}

// FUNCTION: 0x10BCEF30 ?FUN_10bcef30@DeathState@@UAEXXZ
void DeathState::FUN_10bcef30()
{
    if (Unknown4B && Unknown48)
    {
        FUN_10bced10();
        Unknown48 = false;
    }
}

// FUNCTION: 0x10BCFE10 ?FUN_10bcfe10@Class_10BCFE10@@QAEXH@Z
void Class_10BCFE10::FUN_10bcfe10(int A)
{
    if (!FUN_10d9dcb0()->UnknownB8)
        FUN_10bcfbd0();
}
