#ifndef GAME_AI_STATE_PATROLBASE_H
#define GAME_AI_STATE_PATROLBASE_H

#include "Game/AI/State.h"

// What the patrol states share: walking on, and leaving the patrol for what the AI noticed.
class State_PatrolBase : public State
{
public:
    State_PatrolBase(cAIBrain* Brain, cAIStateFactory* Factory) : State(Brain, Factory), Unknown40(true) {}

    virtual bool UnknownVirtual9bb();
    virtual bool CanConverse(APawn* Other);
    virtual void Unknown80();

    void FUN_10bece10();                // walks on, or takes the state the AI's evidence calls for

    bool Unknown40;                     // 0x40
};

#endif // GAME_AI_STATE_PATROLBASE_H
