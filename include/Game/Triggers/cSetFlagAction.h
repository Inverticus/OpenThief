#ifndef GAME_TRIGGERS_CSETFLAGACTION_H
#define GAME_TRIGGERS_CSETFLAGACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set flag [Flag] to [Bool] expires on map change [Bool] expires on mission [Int]".
class cSetFlagAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetFlagActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETFLAGACTION_H
