#ifndef GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNACTION_H
#define GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI turns on the pawn that a link named [String] leads to, and that pawn on it.
class cAIBecomeHostileToPawnAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIBecomeHostileToPawn, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIBecomeHostileToPawnActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIBECOMEHOSTILETOPAWNACTION_H
