#ifndef GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMA2DACTION_H
#define GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMA2DACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play sound schema named by my property [Property] in 2D Sound."
class cPlayPropertySoundSchema2DAction : public cTriggerAction
{
public:
    cPlayPropertySoundSchema2DAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlayPropertySoundSchema2DActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYPROPERTYSOUNDSCHEMA2DACTION_H
