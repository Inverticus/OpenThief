#ifndef GAME_TRIGGERS_CNONCITYSECTIONARRIVALCONDITION_H
#define GAME_TRIGGERS_CNONCITYSECTIONARRIVALCONDITION_H

#include "Game/Triggers/cMapSimStartCondition.h"

// "When the player travels to a new level that is not a city section."
class cNonCitySectionArrivalCondition : public cMapSimStartCondition
{
public:
    cNonCitySectionArrivalCondition() : cMapSimStartCondition(CONDITION_NonCitySectionArrival) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cNonCitySectionArrivalConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CNONCITYSECTIONARRIVALCONDITION_H
