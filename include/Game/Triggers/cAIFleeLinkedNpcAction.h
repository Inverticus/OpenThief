#ifndef GAME_TRIGGERS_CAIFLEELINKEDNPCACTION_H
#define GAME_TRIGGERS_CAIFLEELINKEDNPCACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// The AI flees the pawn that a link named [String] leads to.
class cAIFleeLinkedNpcAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIFleeLinkedNpc, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIFleeLinkedNpcActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIFLEELINKEDNPCACTION_H
