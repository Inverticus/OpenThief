#ifndef GAME_TRIGGERS_CMODIFYGLOBALINTACTION_H
#define GAME_TRIGGERS_CMODIFYGLOBALINTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Modify [GlobalInt] by [Int]".
class cModifyGlobalIntAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cModifyGlobalIntActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CMODIFYGLOBALINTACTION_H
