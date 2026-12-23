#ifndef GAME_TRIGGERS_CSITORSLEEPACTION_H
#define GAME_TRIGGERS_CSITORSLEEPACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Sit / Sleep: ONLY USE IMMEDIATELY AFTER FORGET ACTION. Pawns attached via [LinkFlavor] will sit
// back down or sleep, based on any Sitting or Sleeping Links they have."
class cSitOrSleepAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_SitOrSleep, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSitOrSleepActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSITORSLEEPACTION_H
