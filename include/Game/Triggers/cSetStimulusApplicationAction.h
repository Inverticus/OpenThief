#ifndef GAME_TRIGGERS_CSETSTIMULUSAPPLICATIONACTION_H
#define GAME_TRIGGERS_CSETSTIMULUSAPPLICATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set the stimulus application to [Bool] for linked object(s) [LinkFlavor]."
class cSetStimulusApplicationAction : public cTriggerAction
{
public:
    cSetStimulusApplicationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetStimulusApplicationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETSTIMULUSAPPLICATIONACTION_H
