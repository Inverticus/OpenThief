#ifndef GAME_TRIGGERS_CTRIGGERCONDITION_H
#define GAME_TRIGGERS_CTRIGGERCONDITION_H

#include "Game/Core/cMessageRouter.h"

class cTriggerParameters;
class cTriggerScriptInstance;

// A part of a trigger script's line, with the parameters that the script gives it.
class cTriggerScriptPart
{
public:
    cTriggerScriptPart();
    virtual ~cTriggerScriptPart();
    virtual bool IsMessageCondition();  // not a cTriggerQuery

    cTriggerParameters* GetParameters() const;
    cTriggerScriptInstance* GetScript() const;

    cTriggerScriptInstance* m_Script;   // 0x04, the script at work that holds it
    cTriggerParameters* m_Parameters;   // 0x08, its own
};

// "When [this] happens": the first half of a trigger script's line. cEngineTriggerRegistrar registers each
// kind with its sentence.
class cTriggerCondition : public cTriggerScriptPart
{
public:
    cTriggerCondition() {}
    virtual bool IsMessageCondition() { return false; }
    virtual void StartListening() = 0;
    virtual void Reset() = 0;           // when its script starts over
    virtual int GetMessage() = 0;
    virtual int WaitsFor(int Message) = 0;
    virtual int IsMetBy(int Message, cTriggerParameters* Brought) = 0;  // Brought: what came with the message
};

// A condition that is met when the game sends a message.
class cMessageCondition : public cTriggerCondition, public cMessageListener
{
public:
    cMessageCondition(int Message);     // out of line, as the game calls it
    virtual ~cMessageCondition();
    virtual bool IsMessageCondition() { return true; }
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data) = 0;
    virtual void StartListening() = 0;  // registers with the router
    virtual void Reset();
    virtual int GetMessage();
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameters* Brought);

    int m_Message;                      // 0x10, EMessage
};

#endif // GAME_TRIGGERS_CTRIGGERCONDITION_H
