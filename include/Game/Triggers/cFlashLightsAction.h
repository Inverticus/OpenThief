#ifndef GAME_TRIGGERS_CFLASHLIGHTSACTION_H
#define GAME_TRIGGERS_CFLASHLIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Flash lights at end of [LinkFlavor] (H= [Float] ,S= [Float] ,V= [Float] )  [Int] times, where colored duration =
// [Float] and uncolored duration = [Float]."
class cFlashLightsAction : public cTriggerAction
{
public:
    cFlashLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cFlashLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CFLASHLIGHTSACTION_H
