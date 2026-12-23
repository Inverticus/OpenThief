#ifndef GAME_TRIGGERS_CSENDCAMERACOMMANDACTION_H
#define GAME_TRIGGERS_CSENDCAMERACOMMANDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Send a camera command [String]": one that the console command CAMERA SET takes.
class cSendCameraCommandAction : public cTriggerAction
{
public:
    cSendCameraCommandAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSendCameraCommandActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSENDCAMERACOMMANDACTION_H
