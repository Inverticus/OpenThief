#include "Game/AI/MovementController.h"
#include "Game/AI/State_SlipAndFall.h"
#include "Game/AI/cAIBrain.h"
#include "Game/AI/cMotionController.h"
#include "Game/Core/GameTime.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10BCC000
void State_SlipAndFall::NotifyActivated(bool Resumed)
{
    m_Brain->PlayFacialExpression(PROP_Face_SlippingExpressions);
    MovementController* Movement = GetMovement();
    Movement->SetCommand(0, true);
}

// FUNCTION: 0x10BCC030
void State_SlipAndFall::NotifyDeactivated()
{
    m_Brain->ClearFacialExpression(0.5f);
    GetMotionController()->ClearMoveVelocity();
    m_Brain->SetLastSlipTime(GetTimeSeconds());
}

// FUNCTION: 0x10BCC070
EStateType State_SlipAndFall::GetType()
{
    return STATE_SLIP_AND_FALL;
}
