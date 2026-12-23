#ifndef GAME_TRIGGERS_CDELETELINKEDOBJECTSACTION_H
#define GAME_TRIGGERS_CDELETELINKEDOBJECTSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Delete linked object(s) [LinkFlavor]": no destroyed actions are taken.
class cDeleteLinkedObjectsAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDeleteLinkedObjectsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDELETELINKEDOBJECTSACTION_H
