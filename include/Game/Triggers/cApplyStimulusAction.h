#ifndef GAME_TRIGGERS_CAPPLYSTIMULUSACTION_H
#define GAME_TRIGGERS_CAPPLYSTIMULUSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Apply [Float] units of stimulus [Enum:eStimulusType] to linked object(s) [LinkFlavor]."
class cApplyStimulusAction : public cTriggerAction
{
public:
    cApplyStimulusAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cApplyStimulusActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAPPLYSTIMULUSACTION_H
