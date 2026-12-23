#ifndef GAME_TRIGGERS_CLASS_10E8DC34_H
#define GAME_TRIGGERS_CLASS_10E8DC34_H

#include "Game/Core/cMessageRouter.h"
#include "Game/Triggers/cTriggerAction.h"

// The action of kind 0x3C. Unlike the others it listens for messages: the end of a line of speech and the start
// and end of saving the game.
class Class_10E8DC34 : public cTriggerAction, public cMessageListener
{
public:
    virtual ~Class_10E8DC34();
    virtual int GetKind();
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters);
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data);
};

#endif // GAME_TRIGGERS_CLASS_10E8DC34_H
