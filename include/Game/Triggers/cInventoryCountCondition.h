#ifndef GAME_TRIGGERS_CINVENTORYCOUNTCONDITION_H
#define GAME_TRIGGERS_CINVENTORYCOUNTCONDITION_H

#include "Game/Triggers/ETriggerCondition.h"
#include "Game/Triggers/cTriggerCondition.h"

// "When [InventoryClass] count in inventory becomes [Relation] [Int]".
class cInventoryCountCondition : public cMessageCondition
{
public:
    cInventoryCountCondition() : cMessageCondition(CONDITION_InventoryCount) {}
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
    virtual void StartListening();
    virtual int IsMetBy(int Message, cTriggerParameters* Brought) { return 1; }
};

#endif // GAME_TRIGGERS_CINVENTORYCOUNTCONDITION_H
