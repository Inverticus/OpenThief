#ifndef GAME_TRIGGERS_CSPAWNATMYLOCATIONACTION_H
#define GAME_TRIGGERS_CSPAWNATMYLOCATIONACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Spawn object type at end of [LinkFlavor] at my location plus X= [Float] Y= [Float] Z= [Float] , inheriting all my
// links."
class cSpawnAtMyLocationAction : public cTriggerAction
{
public:
    cSpawnAtMyLocationAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSpawnAtMyLocationActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSPAWNATMYLOCATIONACTION_H
