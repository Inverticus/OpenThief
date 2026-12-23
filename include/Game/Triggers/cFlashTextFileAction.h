#ifndef GAME_TRIGGERS_CFLASHTEXTFILEACTION_H
#define GAME_TRIGGERS_CFLASHTEXTFILEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Flash non-blocking, formatted text from file [String] and fade out after [Float] seconds"
class cFlashTextFileAction : public cTriggerAction
{
public:
    cFlashTextFileAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFlashTextFileActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFLASHTEXTFILEACTION_H
