#ifndef GAME_TRIGGERS_CSETFOGRANGEACTION_H
#define GAME_TRIGGERS_CSETFOGRANGEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class UProperty;
class UStruct;

// The property of that name of the struct or one of its supers, 0 without one.
UProperty* FindProperty(UStruct* Struct, const char* Name);

// "Change level fog range settings to Start: [Float] , End: [Float] , over [Float] seconds."
class cSetFogRangeAction : public cTriggerAction
{
public:
    cSetFogRangeAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSetFogRangeActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETFOGRANGEACTION_H
