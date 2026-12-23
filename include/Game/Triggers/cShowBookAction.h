#ifndef GAME_TRIGGERS_CSHOWBOOKACTION_H
#define GAME_TRIGGERS_CSHOWBOOKACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Show the book that this script is on."
class cShowBookAction : public cTriggerAction
{
public:
    cShowBookAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cShowBookActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CSHOWBOOKACTION_H
