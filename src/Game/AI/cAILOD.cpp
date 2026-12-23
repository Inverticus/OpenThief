#include "Game/AI/cAILOD.h"

#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cStateStack.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/World/ActorExtra.h"

static const float LOD_DISTANCE_SCALE = 16.0f; // the script's distances are in feet

// FUNCTION: 0x10BB74E0
cAILOD::cAILOD(PawnWrapper* Pawn)
{
    m_Level = AILOD_Running;
    m_PlayerDistance = 0;
    m_Pawn = Pawn;
}

// FUNCTION: 0x10BB7500
bool cAILOD::SetLevel(int Level, bool TurnOff)
{
    if (TurnOff)
    {
        m_Level = AILOD_Off;
        return Level == AILOD_Off;
    }
    if (m_Pawn->m_Suspended)
        return false;

    unsigned char MinLevel = 0;
    int HasMinLevel = ((AActorExtra*)m_Pawn->GetPawn())->GetByteProperty(PROP_MinAILODLevel, &MinLevel);
    if (HasMinLevel && Level > MinLevel)
    {
        m_Level = MinLevel;
        return false;
    }
    m_Level = Level;
    return true;
}

// FUNCTION: 0x10BB7570
bool cAILOD::IsAtLeastBasic()
{
    return m_Level <= AILOD_Basic;
}

// FUNCTION: 0x10BB7580
bool cAILOD::IsAtLeastMinimal()
{
    return m_Level <= AILOD_Minimal;
}

// FUNCTION: 0x10BB7590
bool cAILOD::IsOff()
{
    return m_Level == AILOD_Off;
}

// FUNCTION: 0x10BB75A0
int cAILOD::IsReduced()
{
    if (m_Level == AILOD_Basic || m_Level == AILOD_Minimal)
        return 1;
    return 0;
}

// FUNCTION: 0x10BB75C0
int cAILOD::IsRunningOrBasic()
{
    if (m_Level == AILOD_Basic || m_Level == AILOD_Running)
        return 1;
    return 0;
}

// FUNCTION: 0x10BB75E0
bool cAILOD::IsOn()
{
    return m_Level != AILOD_Off;
}

// FUNCTION: 0x10BB75F0
bool cAILOD::IsAtMostBasic()
{
    return m_Level >= AILOD_Basic;
}

// FUNCTION: 0x10BB7600
bool cAILOD::FUN_10bb7600()
{
    return m_Level < AILOD_Minimal;
}

// FUNCTION: 0x10BB7610
bool cAILOD::FUN_10bb7610()
{
    return m_Level <= AILOD_Running;
}

// FUNCTION: 0x10BB7620
bool cAILOD::IsRunningOrBusy()
{
    if (m_Level == AILOD_Off)
        return false;
    if (m_Level == AILOD_Running)
        return true;

    if (m_Pawn)
    {
        cStateStack* States = m_Pawn->GetStateStack();
        if (States && States->GetCurrentState() && States->GetCurrentState()->GetType() == STATE_IDLE)
            return false;
    }
    return true;
}

// FUNCTION: 0x10BB7670
bool cAILOD::IsRunning()
{
    return m_Level == AILOD_Running;
}

// FUNCTION: 0x10BB7680
void cAILOD::Update()
{
    if (!m_Pawn || m_Pawn->m_Suspended)
        return;

    int Hidden = 0;
    if (m_Pawn->GetPawn()->GetPropertyValue(PROP_Hidden, &Hidden) && Hidden)
    {
        SetLevel(AILOD_Off, Hidden == 1);
        return;
    }

    if (m_Pawn->GetMeshInstance() && m_Pawn->GetMeshInstance()->FUN_109b2980())
    {
        if (m_Level != AILOD_Running)
            SetLevel(AILOD_Running, false);
        return;
    }

    State_Alert* AlertState = m_Pawn->GetBrain()->GetAlertState();
    if (AlertState && AlertState->GetType() == STATE_RED_ALERT)
    {
        if (m_Level != AILOD_Running && !m_Pawn->GetPawn()->bAmbientCreature)
            SetLevel(AILOD_Running, false);
        return;
    }

    float OffDistance = m_Pawn->GetPawn()->LODDistanceOff * LOD_DISTANCE_SCALE;
    float MinimalDistance = m_Pawn->GetPawn()->LODDistanceMinimal * LOD_DISTANCE_SCALE;
    float BasicDistance = m_Pawn->GetPawn()->LODDistanceBasic * LOD_DISTANCE_SCALE;
    if (!m_Pawn->GetPlayer())
        return;

    // A distance of 0 leaves its level out.
    if (OffDistance > 0.0f && m_PlayerDistance > OffDistance)
    {
        if (m_Level != AILOD_Off)
            SetLevel(AILOD_Off, false);
    }
    else if (MinimalDistance > 0.0f && m_PlayerDistance > MinimalDistance)
    {
        if (m_Level != AILOD_Minimal)
            SetLevel(AILOD_Minimal, false);
    }
    else if (BasicDistance > 0.0f && m_PlayerDistance > BasicDistance)
    {
        if (m_Level != AILOD_Basic)
            SetLevel(AILOD_Basic, false);
    }
    else if (m_Level != AILOD_Running)
    {
        SetLevel(AILOD_Running, false);
    }
}
