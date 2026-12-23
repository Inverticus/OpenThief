#ifndef GAME_TRIGGERS_CIMPARTIMPULSEACTION_H
#define GAME_TRIGGERS_CIMPARTIMPULSEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Impart impulse stim amount [Float] from player to linked object(s) [LinkFlavor]."
class cImpartImpulseAction : public cTriggerAction
{
public:
    cImpartImpulseAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cImpartImpulseActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CIMPARTIMPULSEACTION_H
