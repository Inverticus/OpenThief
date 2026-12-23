#ifndef GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNWITHALLIESACTION_H
#define GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNWITHALLIESACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI and its allies turn on the pawn that a link named [String] leads to and on its allies.
class cAIBecomeHostileToPawnWithAlliesAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIBecomeHostileToPawnWithAllies, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIBecomeHostileToPawnWithAlliesActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNWITHALLIESACTION_H
