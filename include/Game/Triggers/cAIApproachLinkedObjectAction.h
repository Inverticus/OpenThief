#ifndef GAME_TRIGGERS_CAIAPPROACHLINKEDOBJECTACTION_H
#define GAME_TRIGGERS_CAIAPPROACHLINKEDOBJECTACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Make the linked AI(s) [LinkFlavor] approach linked object of [LinkFlavor] until it is within
// [Float] feet."
class cAIApproachLinkedObjectAction : public cTriggerAction
{
public:
    static int GetNumber();             // ACTION_AIApproachLinkedObject, for the list of actions
    virtual int GetKind();              // GetNumber
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cAIApproachLinkedObjectActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CAIAPPROACHLINKEDOBJECTACTION_H
