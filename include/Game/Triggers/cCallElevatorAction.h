#ifndef GAME_TRIGGERS_CCALLELEVATORACTION_H
#define GAME_TRIGGERS_CCALLELEVATORACTION_H

#include "Game/Triggers/cTriggerAction.h"

// Calls an elevator to a destination.
class cCallElevatorAction : public cTriggerAction
{
public:
    cCallElevatorAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

#endif // GAME_TRIGGERS_CCALLELEVATORACTION_H
