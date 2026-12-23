#ifndef GAME_TRIGGERS_CAIBECOMEHOSTILETOWARDPLAYERWITHNEARBYALLIESACTION_H
#define GAME_TRIGGERS_CAIBECOMEHOSTILETOWARDPLAYERWITHNEARBYALLIESACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI and the allies near it become hostile toward the player.
class cAIBecomeHostileTowardPlayerWithNearbyAlliesAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIBecomeHostileTowardPlayerWithNearbyAllies, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIBecomeHostileTowardPlayerWithNearbyAlliesActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIBECOMEHOSTILETOWARDPLAYERWITHNEARBYALLIESACTION_H
