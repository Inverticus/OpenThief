// cConGoalCompleteEvent: marks a goal as done from inside a conversation.
#include "Game/Conversation/cConGoalCompleteEvent.h"

// FUNCTION: 0x10AAAEA0
int cConGoalCompleteEvent::GetType()
{
    return CONEVENT_GoalComplete;
}
