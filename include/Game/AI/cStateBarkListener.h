#ifndef GAME_AI_CSTATEBARKLISTENER_H
#define GAME_AI_CSTATEBARKLISTENER_H

#include "Game/AI/cBarkRequest.h"

class State;

// Tells a state that a line it asked for is over.
class cStateBarkListener : public cBarkListener
{
public:
    cStateBarkListener(State* Owner) : m_State(Owner) {}

    virtual void OnBarkFinished(cBarkRequest* Request);

    State* m_State;                     // 0x04
};

#endif // GAME_AI_CSTATEBARKLISTENER_H
