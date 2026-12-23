#ifndef GAME_TRIGGERS_CMAKERIGIDATTACHMENTACTION_H
#define GAME_TRIGGERS_CMAKERIGIDATTACHMENTACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Make a rigid attachment FROM bone [String] on object thru [LinkFlavor] TO bone [String] on [LinkFlavor]. Delete
// that object when I am destroyed: [Bool]."
class cMakeRigidAttachmentAction : public cTriggerAction
{
public:
    cMakeRigidAttachmentAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cMakeRigidAttachmentActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CMAKERIGIDATTACHMENTACTION_H
