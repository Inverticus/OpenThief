#ifndef GAME_AI_CSTATETRANSITIONS_H
#define GAME_AI_CSTATETRANSITIONS_H

#include "Game/AI/State.h"

// The three transitions that a state can leave for the stack.

// The next state takes the place of this one.
class cReplaceTransition : public cStateTransition
{
public:
    cReplaceTransition(State* Next);

    virtual State* GetNextState();
    virtual int GetKind();

    State* m_Next;                      // 0x04
};

// The next state goes on top of this one.
class cPushTransition : public cStateTransition
{
public:
    cPushTransition(State* Next);

    virtual State* GetNextState();
    virtual int GetKind();

    State* m_Next;                      // 0x04
};

// This state ends and the one below runs again.
class cPopTransition : public cStateTransition
{
public:
    virtual State* GetNextState() { return 0; }
    virtual int GetKind() { return TRANSITION_Pop; }
};

#endif // GAME_AI_CSTATETRANSITIONS_H
