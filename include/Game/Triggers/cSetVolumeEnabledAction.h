#ifndef GAME_TRIGGERS_CSETVOLUMEENABLEDACTION_H
#define GAME_TRIGGERS_CSETVOLUMEENABLEDACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set the 'Enabled' flag to [Bool] for a volume pointed to by a TriggerLink named [String]."
class cSetVolumeEnabledAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_SetVolumeEnabled, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetVolumeEnabledActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETVOLUMEENABLEDACTION_H
