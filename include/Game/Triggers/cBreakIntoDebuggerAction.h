#ifndef GAME_TRIGGERS_CBREAKINTODEBUGGERACTION_H
#define GAME_TRIGGERS_CBREAKINTODEBUGGERACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Break into debugger."
class cBreakIntoDebuggerAction : public cTriggerAction
{
public:
    cBreakIntoDebuggerAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cBreakIntoDebuggerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CBREAKINTODEBUGGERACTION_H
