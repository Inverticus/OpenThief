#ifndef GAME_TRIGGERS_CBREAKNAMEDLINKACTION_H
#define GAME_TRIGGERS_CBREAKNAMEDLINKACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Break link of [LinkFlavor] named [String] on this object."
class cBreakNamedLinkAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cBreakNamedLinkActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CBREAKNAMEDLINKACTION_H
