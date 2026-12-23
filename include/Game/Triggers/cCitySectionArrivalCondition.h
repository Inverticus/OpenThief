#ifndef GAME_TRIGGERS_CCITYSECTIONARRIVALCONDITION_H
#define GAME_TRIGGERS_CCITYSECTIONARRIVALCONDITION_H

#include "Game/Triggers/cMapSimStartCondition.h"

// "When the player travels to a new level that is a city section."
class cCitySectionArrivalCondition : public cMapSimStartCondition
{
public:
    cCitySectionArrivalCondition() : cMapSimStartCondition(CONDITION_CitySectionArrival) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

class cCitySectionArrivalConditionFactory : public cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create();
};

#endif // GAME_TRIGGERS_CCITYSECTIONARRIVALCONDITION_H
