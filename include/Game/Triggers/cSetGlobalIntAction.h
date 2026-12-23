#ifndef GAME_TRIGGERS_CSETGLOBALINTACTION_H
#define GAME_TRIGGERS_CSETGLOBALINTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Set [GlobalInt] to [Int]".
class cSetGlobalIntAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetGlobalIntActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETGLOBALINTACTION_H
