#ifndef GAME_TRIGGERS_CDESTROYOBJECTSINVOLUMEACTION_H
#define GAME_TRIGGERS_CDESTROYOBJECTSINVOLUMEACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Destroy all objects within volume(s) at end of link [LinkFlavor]", except for hidden ones.
class cDestroyObjectsInVolumeAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cDestroyObjectsInVolumeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CDESTROYOBJECTSINVOLUMEACTION_H
