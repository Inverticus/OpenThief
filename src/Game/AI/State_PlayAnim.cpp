#include "Game/AI/State_PlayAnim.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/FArchive.h"

// FUNCTION: 0x10BD0990
State_PlayAnim::State_PlayAnim(cAIBrain* Brain, cAIStateFactory* Factory, int Anim, bool Unknown)
    : State(Brain, Factory), m_Anim(Anim), m_Mode(0), Unknown54(Unknown), Unknown55(false)
{
}

// FUNCTION: 0x10BD09D0
State_PlayAnim::~State_PlayAnim()
{
}

// FUNCTION: 0x10BD0A50
void State_PlayAnim::Serialize(FArchive& Ar)
{
    State::Serialize(Ar);

    int Count = m_Animations.m_Count;
    Ar.Serialize(&Count, 4);
    if (Ar.IsLoading())
        m_Animations.SetCount(Count);
    for (int i = 0; i < Count; i++)
        m_Animations[i].Serialize(Ar);

    SerializeMotion(Ar, &m_Anim);

    BYTE Mode = (BYTE)m_Mode;
    Ar.Serialize(&Mode, 1);
    if (Ar.IsLoading())
        m_Mode = Mode;

    Ar.Serialize(&Unknown54, 1);
    Ar.Serialize(&Unknown55, 1);
}

// FUNCTION: 0x10BD10A0
void cQueuedAnim::Serialize(FArchive& Ar)
{
    SerializeString(Ar, Unknown04);
    Ar.Serialize(&Unknown08, 4);
    Ar.Serialize(&Unknown0C, 4);
}

// FUNCTION: 0x10BD0410 ?SetCount@?$cObjectArray@VcQueuedAnim@@@@QAEXH@Z
// FUNCTION: 0x10BD0960 ?Empty@?$cObjectArray@VcQueuedAnim@@@@QAEXXZ
// FUNCTION: 0x10BD1320 ?Append@?$cObjectArray@VcQueuedAnim@@@@QAEHABVcQueuedAnim@@@Z
template class cObjectArray<cQueuedAnim>;
