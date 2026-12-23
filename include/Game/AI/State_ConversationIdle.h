#ifndef GAME_AI_STATE_CONVERSATIONIDLE_H
#define GAME_AI_STATE_CONVERSATIONIDLE_H

#include "Game/AI/State.h"

// Standing around between conversations.
class State_ConversationIdle : public State
{
public:

    bool m_Ended;                       // 0x40
};

#endif // GAME_AI_STATE_CONVERSATIONIDLE_H
