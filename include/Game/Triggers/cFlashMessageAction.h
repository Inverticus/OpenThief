#ifndef GAME_TRIGGERS_CFLASHMESSAGEACTION_H
#define GAME_TRIGGERS_CFLASHMESSAGEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Flash a non-blocking message using string tag definition [String]"
class cFlashMessageAction : public cTriggerAction
{
public:
    cFlashMessageAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFlashMessageActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFLASHMESSAGEACTION_H
