#ifndef GAME_TRIGGERS_CSETPROPERTYACTION_H
#define GAME_TRIGGERS_CSETPROPERTYACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

class AActor;
class cPropertyType;
class cString;
class cTriggerParam;

// The offset of the field that Path ("A.B") names in the structure property, -1 without one; Field gets its property.
int FUN_10a9a150(cPropertyType* Struct, const cString& Path, cPropertyType** Field);

// "Set [Property] to [Value] on linked objects of [LinkFlavor]."
class cSetPropertyAction : public cTriggerAction
{
public:
    cSetPropertyAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);

    int SetProperty(AActor* Actor, cTriggerParameters* Parameters);
    void SetValue(AActor* Actor, cPropertyType* Type, int Id, cTriggerParam* NewValue);
    // Sets the field at Offset of the structure that Value points to.
    void SetFieldValue(void** Value, cPropertyType* Field, int Offset, cTriggerParam* NewValue);
};

class cSetPropertyActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSETPROPERTYACTION_H
