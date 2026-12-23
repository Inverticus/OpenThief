#ifndef GAME_TRIGGERS_CCOMETORESTCONDITION_H
#define GAME_TRIGGERS_CCOMETORESTCONDITION_H

#include "Game/Core/cActorManager.h"
#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerConditionFactory.h"

// Met the first time that the actor's physics body comes to rest: it watches the actor as it is ticked.
class cComeToRestCondition : public cTriggerCondition, public cActorManager
{
public:
    cComeToRestCondition();
    virtual void StartListening();
    virtual void Reset() {}
    virtual int GetMessage() { return m_Message; }
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);
    virtual int Tick(AActor* Actor, void* Data, float DeltaTime);

    int m_Message;                      // 0x10, CONDITION_ComeToRest
};

class cComeToRestConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CCOMETORESTCONDITION_H
