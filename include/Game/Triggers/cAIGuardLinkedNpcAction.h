#ifndef GAME_TRIGGERS_CAIGUARDLINKEDNPCACTION_H
#define GAME_TRIGGERS_CAIGUARDLINKEDNPCACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI guards the pawn that a link named [String] leads to.
class cAIGuardLinkedNpcAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIGuardLinkedNpc, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIGuardLinkedNpcActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIGUARDLINKEDNPCACTION_H
