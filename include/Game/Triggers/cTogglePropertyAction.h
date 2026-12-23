#ifndef GAME_TRIGGERS_CTOGGLEPROPERTYACTION_H
#define GAME_TRIGGERS_CTOGGLEPROPERTYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;

// "Toggle [ToggleProperty] on linked objects of type [LinkFlavor]."
class cTogglePropertyAction : public cTriggerAction
{
public:
    cTogglePropertyAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    void ToggleProperty(AActor* Actor, cTriggerParameters* Parameters);
};

class cTogglePropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CTOGGLEPROPERTYACTION_H
