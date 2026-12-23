#ifndef GAME_TRIGGERS_CSPAWNATLINKEDACTION_H
#define GAME_TRIGGERS_CSPAWNATLINKEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn object type at end of [LinkFlavor] at all locations at the end of [LinkFlavor]."
class cSpawnAtLinkedAction : public cTriggerAction
{
public:
    cSpawnAtLinkedAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSpawnAtLinkedActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNATLINKEDACTION_H
