#ifndef GAME_TRIGGERS_CSHIFTSCREENCOLORACTION_H
#define GAME_TRIGGERS_CSHIFTSCREENCOLORACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Shift screen color from RGBA [Int] [Int] [Int] [Int] to RGBA [Int] [Int] [Int] [Int] in [Float] seconds."
class cShiftScreenColorAction : public cTriggerAction
{
public:
    cShiftScreenColorAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cShiftScreenColorActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSHIFTSCREENCOLORACTION_H
