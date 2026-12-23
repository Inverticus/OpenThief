#ifndef GAME_TRIGGERS_CDESTROYLINKEDOBJECTSACTION_H
#define GAME_TRIGGERS_CDESTROYLINKEDOBJECTSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Destroy linked object(s) [LinkFlavor]".
class cDestroyLinkedObjectsAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDestroyLinkedObjectsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDESTROYLINKEDOBJECTSACTION_H
