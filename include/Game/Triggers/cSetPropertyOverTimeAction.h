#ifndef GAME_TRIGGERS_CSETPROPERTYOVERTIMEACTION_H
#define GAME_TRIGGERS_CSETPROPERTYOVERTIMEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;

// "Set [Property] (Int/Float/Byte property) to [Value] on linked objects of [LinkFlavor] , changing it over a period
// of [Float] seconds."
class cSetPropertyOverTimeAction : public cTriggerAction
{
public:
    cSetPropertyOverTimeAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    void SetPropertyOverTime(AActor* Actor, cTriggerParameters* Parameters);
};

class cSetPropertyOverTimeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETPROPERTYOVERTIMEACTION_H
