#ifndef GAME_TRIGGERS_CSTOPSOUNDSCHEMA2DACTION_H
#define GAME_TRIGGERS_CSTOPSOUNDSCHEMA2DACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Stop playing 2D sound from [SoundSchema]."
class cStopSoundSchema2DAction : public cTriggerAction
{
public:
    cStopSoundSchema2DAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cStopSoundSchema2DActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSTOPSOUNDSCHEMA2DACTION_H
