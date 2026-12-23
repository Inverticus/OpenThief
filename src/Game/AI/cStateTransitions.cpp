#include "Game/AI/cStateTransitions.h"

// FUNCTION: 0x10C2E350
cReplaceTransition::cReplaceTransition(State* Next) : m_Next(Next)
{
}

// FUNCTION: 0x10C2E370
cPushTransition::cPushTransition(State* Next) : m_Next(Next)
{
}
