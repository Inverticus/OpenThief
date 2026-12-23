#ifndef GAME_TRIGGERS_CSTOPTINTINGSCREENACTION_H
#define GAME_TRIGGERS_CSTOPTINTINGSCREENACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Deactivate screen tinting."
class cStopTintingScreenAction : public cTriggerAction
{
public:
    cStopTintingScreenAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopTintingScreenActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPTINTINGSCREENACTION_H
