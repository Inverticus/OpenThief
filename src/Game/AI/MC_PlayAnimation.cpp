#include "Game/AI/MC_PlayAnimation.h"

#include <stdio.h>

#include "Game/AI/cMotionController.h"
#include "Game/AI/cMotionInfo.h"
#include "Game/Core/FArchive.h"
#include "Game/Core/GameTime.h"

// FUNCTION: 0x10C2E500
bool MC_PlayAnimation::IsFinished()
{
    if (m_Duration != 0.0f)
    {
        double EndTime = m_Duration + m_StartTime;
        if (GetTimeSeconds() > EndTime)
            return true;
    }
    return m_Failed;
}

// FUNCTION: 0x10C2E540
MC_PlayAnimation::~MC_PlayAnimation()
{
}

// FUNCTION: 0x10C2E670 ??_GMC_PlayAnimation@@UAEPAXI@Z

// FUNCTION: 0x10C2E690
cString MC_PlayAnimation::GetDescription()
{
    char Buffer[0x34];
    sprintf(Buffer, "MC_PlayAnimation: %s", GMotions[m_Motion].m_Name.m_Text);
    return cString(Buffer);
}

// FUNCTION: 0x10C2E800
MC_PlayAnimation::MC_PlayAnimation(cMotionController* Controller, const cMoveParams& Params, State* Owner,
    const cString& AnimName, bool Loop, int QueueMode, float BlendTime, float Rate)
    : MoveCommand(Controller, Params, Owner), m_Failed(false), m_Motion(0), m_Loop(Loop),
      m_QueueMode(QueueMode), m_Duration(0.0f), m_AnimName(AnimName)
{
    m_StartTime = (float)GetTimeSeconds();
    Controller->ClearKeyValue();
    if (AnimName.GetLength() > 0)
    {
        if (!PlayAnimByName(Controller, AnimName, QueueMode, BlendTime, Rate, Loop))
            m_Failed = true;
    }
}

// FUNCTION: 0x10C2E9A0
void MC_PlayAnimation::Serialize(FArchive& Ar)
{
    MoveCommand::Serialize(Ar);
    Ar.Serialize(&m_Failed, 1);
    SerializeMotion(Ar, &m_Motion);
    Ar.Serialize(&m_Loop, 1);
    BYTE QueueMode = m_QueueMode;
    Ar.Serialize(&QueueMode, 1);
    if (Ar.IsLoading())
        m_QueueMode = QueueMode;
    Ar.Serialize(&m_Duration, 4);
    Ar.Serialize(&m_StartTime, 4);
    SerializeString(Ar, m_AnimName);
}
