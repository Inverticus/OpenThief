#ifndef GAME_AI_CTACTIC_H
#define GAME_AI_CTACTIC_H

#include "Game/AI/State.h"

// One move in a fight, on top of the combat state that chose it. (The class is known by its layout only; this name
// is ours.)
class cTactic : public State
{
public:
    cTactic(cAIBrain* Brain, cAIStateFactory* Factory, State* Combat)
        : State(Brain, Factory), m_Combat(Combat), m_LastTargetLocation(0.0f, 0.0f, 0.0f), m_ApproachTime(-1.0f)
    {
    }

    // The target is near and has headed for the pawn for a moment.
    virtual bool IsTargetApproaching();
    UNKNOWN_VIRTUALS(71, 1);

    void PlayMotion(int Motion, float Rate);

    State* m_Combat;                    // 0x40
    FVector m_LastTargetLocation;       // 0x44, where IsTargetApproaching last saw it
    float m_ApproachTime;               // 0x50, when that is long enough; -1 while it does not approach
};

#endif // GAME_AI_CTACTIC_H
