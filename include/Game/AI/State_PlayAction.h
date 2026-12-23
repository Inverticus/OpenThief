#ifndef GAME_AI_STATE_PLAYACTION_H
#define GAME_AI_STATE_PLAYACTION_H

#include "Game/AI/State.h"

class cPlayAction;

// Playing an action that a trigger script asked for. Up to four actions wait their turn.
class State_PlayAction : public State
{
public:
    State_PlayAction(cAIBrain* Brain, cAIStateFactory* Factory, bool Unknown8, bool UnknownC);
    virtual ~State_PlayAction();

    virtual void Update();
    virtual EStateType GetType();
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void UnknownVirtual57aab(); // slot 58: returns false here
    virtual void Serialize(FArchive& Ar);

    void PopAction();                   // drops the action that was playing
    void AddAction(const cPlayAction& Action); // ignored when four are already waiting
    void FUN_10bd0d80(cPlayAction* Action, int Unknown);

    cPlayAction* m_Action;           // 0x40  the one that plays
    cPlayAction* m_Actions[4];       // 0x44  the queue, the first one next
    bool Unknown54;                     // 0x54
    bool Unknown55;                     // 0x55
    bool m_WaitForSpeech;               // 0x56  the state lasts until the AI has said its line
};

#endif // GAME_AI_STATE_PLAYACTION_H
