#ifndef GAME_TRIGGERS_CPLAYSKIPPABLEMOVIEACTION_H
#define GAME_TRIGGERS_CPLAYSKIPPABLEMOVIEACTION_H

#include "Game/Triggers/cTriggerAction.h"
#include "Game/Triggers/cTriggerActionFactory.h"

// "Play the [String] bink file, allow interruption [Bool]?"
class cPlaySkippableMovieAction : public cTriggerAction
{
public:
    cPlaySkippableMovieAction() throw();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
};

class cPlaySkippableMovieActionFactory : public cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create();
};

#endif // GAME_TRIGGERS_CPLAYSKIPPABLEMOVIEACTION_H
