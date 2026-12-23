#ifndef GAME_TRIGGERS_CCOPYLINKSACTION_H
#define GAME_TRIGGERS_CCOPYLINKSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Copy links of group [Name] from linked object(s) of [LinkFlavor] to linked object(s) of [LinkFlavor]".
class cCopyLinksAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cCopyLinksActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CCOPYLINKSACTION_H
