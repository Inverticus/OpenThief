#ifndef GAME_TRIGGERS_CSHOWTEXTFILEACTION_H
#define GAME_TRIGGERS_CSHOWTEXTFILEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Popup a window with text from the file [String]"
class cShowTextFileAction : public cTriggerAction
{
public:
    cShowTextFileAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cShowTextFileActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSHOWTEXTFILEACTION_H
