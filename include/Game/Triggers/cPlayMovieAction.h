#ifndef GAME_TRIGGERS_CPLAYMOVIEACTION_H
#define GAME_TRIGGERS_CPLAYMOVIEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play the [String] bink file"
class cPlayMovieAction : public cTriggerAction
{
public:
    cPlayMovieAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlayMovieActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYMOVIEACTION_H
