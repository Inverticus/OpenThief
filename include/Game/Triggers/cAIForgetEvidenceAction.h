#ifndef GAME_TRIGGERS_CAIFORGETEVIDENCEACTION_H
#define GAME_TRIGGERS_CAIFORGETEVIDENCEACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Forget: All AIs through [LinkFlavor] forget evidence and ramp down."
class cAIForgetEvidenceAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIForgetEvidence, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIForgetEvidenceActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIFORGETEVIDENCEACTION_H
