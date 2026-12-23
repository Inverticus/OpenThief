#ifndef GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DACTION_H
#define GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play sound schema [SoundSchema] in 2D Sound."
class cPlaySoundSchema2DAction : public cTriggerAction
{
public:
    cPlaySoundSchema2DAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlaySoundSchema2DActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYSOUNDSCHEMA2DACTION_H
