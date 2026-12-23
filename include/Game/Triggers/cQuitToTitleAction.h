#ifndef GAME_TRIGGERS_CQUITTOTITLEACTION_H
#define GAME_TRIGGERS_CQUITTOTITLEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Kick the user to the Title Screen."
class cQuitToTitleAction : public cTriggerAction
{
public:
    cQuitToTitleAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cQuitToTitleActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CQUITTOTITLEACTION_H
