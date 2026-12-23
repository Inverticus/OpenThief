#include <math.h>

#include "Game/AI/State_SearchYellow.h"
#include "Game/AI/EBehaviorProperty.h"
#include "Game/AI/PawnWrapper.h"
#include "Game/AI/State_Alert.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cAIModels.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BD1A60
void State_SearchYellow::UpdateFacialExpression()
{
    float NextTime = m_Brain->m_NextExpressionTime;
    if (GetTimeSeconds() > NextTime)
        m_Brain->PlayFacialExpression(PROP_Face_YellowSearchExpressions);
}

// FUNCTION: 0x10BD1AA0
float State_SearchYellow::GetMinDuration()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_StateYellowAlert_MinDuration);
}

// FUNCTION: 0x10BD1AC0
float State_SearchYellow::GetMaxMoveDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchYellowMaxMoveDistance) * 16.0f;
}

// FUNCTION: 0x10BD1AE0
float State_SearchYellow::GetMaxTravelDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchYellowMaxTravelDistance) * 16.0f;
}

// FUNCTION: 0x10BD1B00
float State_SearchYellow::GetGridFillDistance()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchYellowGridFillDistance) * 16.0f;
}

// FUNCTION: 0x10BD1B20
float State_SearchYellow::GetLookDuration()
{
    return m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchYellowMinLookTime);
}

// FUNCTION: 0x10BD1B40
int State_SearchYellow::ChooseBehavior()
{
    if (!m_BehaviorCount)
        return STATE_SEARCH_TURN;
    if (UnknownA6)
    {
        m_BehaviorCount = 1;
        UnknownA6 = false;
    }
    if (m_Brain->IsInforming())
    {
        if (m_Brain->GetInformStage() == 2 || m_Brain->GetInformStage() == 3)
            return STATE_SEARCH_LOOK;
    }
    switch (m_BehaviorCount % 3)
    {
    case 0:
        return STATE_SEARCH_LOOK;
    case 1:
        return STATE_SEARCH_MOVE;
    case 2:
        return STATE_SEARCH_TURN;
    }
    return 0;
}

// FUNCTION: 0x10BD1BC0
void State_SearchYellow::CheckTransitions()
{
    State_Search::CheckTransitions();
    if (!(GetTimeSeconds() - m_StartTime < 10.0) && m_BehaviorCount >= 7)
        m_Brain->GetAlertState()->ResetTimer();
}

// FUNCTION: 0x10BD2D10
float State_SearchYellow::GetGridFillCosine()
{
    return (float)cos(m_Brain->m_Pawn->GetModels()->GetBehaviorFloat(PROP_SearchYellowGridFillAngle) * (3.14159265358979323846 / 180.0));
}

// FUNCTION: 0x10BD51C0
State_SearchYellow::State_SearchYellow(cAIBrain* Brain, cAIStateFactory* Factory)
    : State_Search(Brain, Factory)
{
}
