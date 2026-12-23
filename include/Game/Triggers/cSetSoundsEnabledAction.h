#ifndef GAME_TRIGGERS_CSETSOUNDSENABLEDACTION_H
#define GAME_TRIGGERS_CSETSOUNDSENABLEDACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set all sounds enabled to [Bool]."
class cSetSoundsEnabledAction : public cTriggerAction
{
public:
    cSetSoundsEnabledAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetSoundsEnabledActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETSOUNDSENABLEDACTION_H
