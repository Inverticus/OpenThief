#ifndef GAME_TRIGGERS_CREMOVELINKSOFGROUPACTION_H
#define GAME_TRIGGERS_CREMOVELINKSOFGROUPACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Remove all links of group [Name] from linked object(s) of [LinkFlavor]".
class cRemoveLinksOfGroupAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cRemoveLinksOfGroupActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CREMOVELINKSOFGROUPACTION_H
