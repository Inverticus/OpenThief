#ifndef GAME_TRIGGERS_CSETANGULARVELOCITYACTION_H
#define GAME_TRIGGERS_CSETANGULARVELOCITYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set angular velocity to X= [Float] Y= [Float] Z= [Float] degrees/second on linked object(s) [LinkFlavor]."
class cSetAngularVelocityAction : public cTriggerAction
{
public:
    cSetAngularVelocityAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetAngularVelocityActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETANGULARVELOCITYACTION_H
