#ifndef GAME_AI_STATE_PLAYANIM_H
#define GAME_AI_STATE_PLAYANIM_H

#include "Game/AI/State.h"
#include "Game/Core/cObjectArray.h"

class FArchive;

// One animation that waits in State_PlayAnim's list.
class cQueuedAnim
{
public:
    virtual void Serialize(FArchive& Ar);

    cString Unknown04;                  // 0x04
    int Unknown08;                      // 0x08
    int Unknown0C;                      // 0x0C
};

// Playing one animation.
class State_PlayAnim : public State
{
public:
    State_PlayAnim(cAIBrain* Brain, cAIStateFactory* Factory, int Anim, bool Unknown);
    virtual ~State_PlayAnim();

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual void UnknownVirtual14bb();  // slot 19: returns false here
    virtual void Serialize(FArchive& Ar);

    cObjectArray<cQueuedAnim> m_Animations; // 0x40
    int m_Anim;                         // 0x4C
    int m_Mode;                         // 0x50
    bool Unknown54;                     // 0x54
    bool Unknown55;                     // 0x55
};

#endif // GAME_AI_STATE_PLAYANIM_H
