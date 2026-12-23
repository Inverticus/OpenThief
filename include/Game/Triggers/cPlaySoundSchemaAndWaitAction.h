#ifndef GAME_TRIGGERS_CPLAYSOUNDSCHEMAANDWAITACTION_H
#define GAME_TRIGGERS_CPLAYSOUNDSCHEMAANDWAITACTION_H

#include "Game/Triggers/cPlaySoundSchema2DAndWaitAction.h"

// "Play sound [SoundSchema] at my 3D location and delay actions until sound is done."
class cPlaySoundSchemaAndWaitAction : public cPlaySoundSchema2DAndWaitAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

#endif // GAME_TRIGGERS_CPLAYSOUNDSCHEMAANDWAITACTION_H
