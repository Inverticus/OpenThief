#ifndef GAME_TRIGGERS_CSETFOGCOLORACTION_H
#define GAME_TRIGGERS_CSETFOGCOLORACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Change level fog color settings to Red: [Byte/Enum] , Green: [Byte/Enum] , Blue: [Byte/Enum] , Alpha: [Byte/Enum]
// over [Float] seconds."
class cSetFogColorAction : public cTriggerAction
{
public:
    cSetFogColorAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetFogColorActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETFOGCOLORACTION_H
