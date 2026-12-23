#ifndef GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDPLAYERACTION_H
#define GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDPLAYERACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Change Disposition: Set the faction with GUID [Int] to disposition [Enum:EFactionDisposition]
// toward the player"
class cAISetFactionDispositionTowardPlayerAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AISetFactionDispositionTowardPlayer, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAISetFactionDispositionTowardPlayerActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAISETFACTIONDISPOSITIONTOWARDPLAYERACTION_H
