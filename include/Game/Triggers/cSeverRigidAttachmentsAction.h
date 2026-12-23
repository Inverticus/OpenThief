#ifndef GAME_TRIGGERS_CSEVERRIGIDATTACHMENTSACTION_H
#define GAME_TRIGGERS_CSEVERRIGIDATTACHMENTSACTION_H

#include "Game/Triggers/ETriggerAction.h"
#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Sever rigid attachment links named [String] and add objects to physics."
class cSeverRigidAttachmentsAction : public cTriggerAction
{
public:
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cSeverRigidAttachmentsActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSEVERRIGIDATTACHMENTSACTION_H
