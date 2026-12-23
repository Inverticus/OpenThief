#ifndef GAME_TRIGGERS_CAPPLYHEALTHACTION_H
#define GAME_TRIGGERS_CAPPLYHEALTHACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Apply [Float] units of health at [Enum:eBodyLocation] to linked objects(s) [LinkFlavor]."
class cApplyHealthAction : public cTriggerAction
{
public:
    cApplyHealthAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cApplyHealthActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAPPLYHEALTHACTION_H
