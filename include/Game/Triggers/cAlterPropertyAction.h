#ifndef GAME_TRIGGERS_CALTERPROPERTYACTION_H
#define GAME_TRIGGERS_CALTERPROPERTYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;
class cPropertyType;
class cTriggerParam;

// "Alter [Property] by [Float] with a min value of [Value] and add [Float] to min value to obtain max value on linked
// objects of [LinkFlavor]."
class cAlterPropertyAction : public cTriggerAction
{
public:
    cAlterPropertyAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    int AlterProperty(AActor* Actor, cTriggerParameters* Parameters);
    void AlterValue(AActor* Actor, cPropertyType* Type, int Id, cTriggerParam* Amount, cTriggerParam* Min,
                    cTriggerParam* Range);
};

class cAlterPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CALTERPROPERTYACTION_H
