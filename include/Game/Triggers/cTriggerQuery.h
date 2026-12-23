#ifndef GAME_TRIGGERS_CTRIGGERQUERY_H
#define GAME_TRIGGERS_CTRIGGERQUERY_H

#include "Game/Triggers/cTriggerCondition.h"

// A condition that a script asks about when it reaches it, instead of waiting for a message.
class cTriggerQuery : public cTriggerCondition
{
public:
    virtual bool IsMessageCondition() { return false; }
    virtual void StartListening() {}
    virtual void Reset() {}
    virtual int GetMessage() = 0;       // its ETriggerCondition
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought) = 0;
};

#endif // GAME_TRIGGERS_CTRIGGERQUERY_H
