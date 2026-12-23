#ifndef GAME_TRIGGERS_CMODIFYGLOBALINTBYPROPERTYACTION_H
#define GAME_TRIGGERS_CMODIFYGLOBALINTBYPROPERTYACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Modify [GlobalInt] by [Property:boolintfloat] of linked object(s) of [LinkFlavor]".
class cModifyGlobalIntByPropertyAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cModifyGlobalIntByPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CMODIFYGLOBALINTBYPROPERTYACTION_H
