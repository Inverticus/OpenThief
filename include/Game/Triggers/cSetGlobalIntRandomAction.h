#ifndef GAME_TRIGGERS_CSETGLOBALINTRANDOMACTION_H
#define GAME_TRIGGERS_CSETGLOBALINTRANDOMACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set [GlobalInt] to a random number from stream [String] between [Int] and [Int]".
class cSetGlobalIntRandomAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetGlobalIntRandomActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETGLOBALINTRANDOMACTION_H
