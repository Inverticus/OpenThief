#ifndef GAME_TRIGGERS_CMODIFYGLOBALINTBYGLOBALINTACTION_H
#define GAME_TRIGGERS_CMODIFYGLOBALINTBYGLOBALINTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Modfiy [GlobalInt] by [GlobalInt]".
class cModifyGlobalIntByGlobalIntAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cModifyGlobalIntByGlobalIntActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CMODIFYGLOBALINTBYGLOBALINTACTION_H
