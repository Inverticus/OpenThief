#ifndef GAME_TRIGGERS_CMODULATELIGHTSACTION_H
#define GAME_TRIGGERS_CMODULATELIGHTSACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Modulate lights at end of [LinkFlavor] color between (H= [Float] ,S= [Float] ,V= [Float] ) and (H= [Float] ,S=
// [Float] ,V= [Float] ) with period [Float] seconds [Int] times."
class cModulateLightsAction : public cTriggerAction
{
public:
    cModulateLightsAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cModulateLightsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CMODULATELIGHTSACTION_H
