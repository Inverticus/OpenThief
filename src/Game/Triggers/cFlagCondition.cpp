#include "Game/Player/cT3PlayerListener.h"
#include "Game/Triggers/cFlagCondition.h"
#include "Game/Triggers/cTriggerFlagParam.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A94480
void cFlagCondition::StartListening()
{
    cFlagKey Key;
    cTriggerFlagParam* Flag = (cTriggerFlagParam*)GetParameters()->GetParameter(0);
    Key.m_Name = Flag->GetFlag();
    GMessageRouter->Register(this, MSG_FlagChanged, ANY_SENDER, &Key);
}
