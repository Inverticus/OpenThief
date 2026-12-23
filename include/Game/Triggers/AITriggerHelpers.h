#ifndef GAME_TRIGGERS_AITRIGGERHELPERS_H
#define GAME_TRIGGERS_AITRIGGERHELPERS_H

class AAIPawnController;
class cAIModels;
class cStateStack;
class cString;
class cTriggerParameters;
class cTriggerScriptInstance;
class cTriggerSystem;

// What the actions of an AI's trigger scripts share.

// Of the pawn the script is attached to. 0 if it is not one that the AI plays.
AAIPawnController* GetScriptController(cTriggerScriptInstance* Script);
cStateStack* GetScriptStates(cTriggerScriptInstance* Script);
cAIModels* GetScriptModels(cTriggerScriptInstance* Script);

// Actions whose first parameter is the name of a link. State is the name of an EStateType. The AI starts
// it for the object at the other end of the link, or ends it if it is in that state.
int ToggleScriptState(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters,
    const cString& State);
int SetScriptPatrolPath(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
// The same toggle for a state directed at the player: guarding him or fleeing him.
int ToggleScriptPlayerState(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters,
    const cString& State);

// Actions whose first parameter is the name of a property of the AI's models.
int OverrideScriptModelProperty(cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
int StopOverridingScriptModelProperty(cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

#endif // GAME_TRIGGERS_AITRIGGERHELPERS_H
