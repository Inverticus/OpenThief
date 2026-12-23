#ifndef GAME_TRIGGERS_CMOVEELEVATORTONEXTFLOORACTION_H
#define GAME_TRIGGERS_CMOVEELEVATORTONEXTFLOORACTION_H

#include "Game/Triggers/cTriggerAction.h"

// Moves an elevator to its next floor.
class cMoveElevatorToNextFloorAction : public cTriggerAction
{
public:
    cMoveElevatorToNextFloorAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

#endif // GAME_TRIGGERS_CMOVEELEVATORTONEXTFLOORACTION_H
