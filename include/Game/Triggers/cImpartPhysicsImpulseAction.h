#ifndef GAME_TRIGGERS_CIMPARTPHYSICSIMPULSEACTION_H
#define GAME_TRIGGERS_CIMPARTPHYSICSIMPULSEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Impart a physics impulse with vector X= [Float] Y= [Float] Z= [Float] to linked object [LinkFlavor] , offset from
// center of mass by X= [Float] Y= [Float] Z= [Float]."
class cImpartPhysicsImpulseAction : public cTriggerAction
{
public:
    cImpartPhysicsImpulseAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cImpartPhysicsImpulseActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CIMPARTPHYSICSIMPULSEACTION_H
