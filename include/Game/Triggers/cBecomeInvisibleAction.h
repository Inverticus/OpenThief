#ifndef GAME_TRIGGERS_CBECOMEINVISIBLEACTION_H
#define GAME_TRIGGERS_CBECOMEINVISIBLEACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Pawns attached via [LinkFlavor] will become invisible for the next [Float] seconds."
class cBecomeInvisibleAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_BecomeInvisible, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cBecomeInvisibleActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CBECOMEINVISIBLEACTION_H
