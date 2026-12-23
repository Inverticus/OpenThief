#ifndef GAME_TRIGGERS_CENDMISSIONACTION_H
#define GAME_TRIGGERS_CENDMISSIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "End Mission [Bool] successfully". It asks the player first whether he wants to leave, unless a failure or
// the global value DontDisplayTravelPrompt says otherwise.
class cEndMissionAction : public cTriggerAction
{
public:
    cEndMissionAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

void OnEndMissionAnswer(int Answer);     // the player's, to whether he wants to end it: 1 is yes

class cEndMissionActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CENDMISSIONACTION_H
