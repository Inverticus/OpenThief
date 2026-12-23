#ifndef GAME_TRIGGERS_CTRIGGERCONDITION_H
#define GAME_TRIGGERS_CTRIGGERCONDITION_H

#include "Game/Core/cMessageRouter.h"

class cTriggerParameters;
class cTriggerScriptInstance;

// Compares what a message brought with the parameters of a condition.
class cTriggerParameterTest
{
public:
    virtual void Virtual0();
    virtual int Matches(cTriggerParameters* Parameters);
};

// A part of a trigger script's line, with the parameters that the script gives it.
class cTriggerScriptPart
{
public:
    cTriggerScriptPart();
    virtual ~cTriggerScriptPart();
    virtual bool Virtual1();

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
    virtual void StartListening() = 0;
    virtual void Virtual3() = 0;
    virtual int GetMessage() = 0;
    virtual int WaitsFor(int Message) = 0;
    virtual int IsMetBy(int Message, cTriggerParameterTest* Test) = 0;
};

// A condition that is met when the game sends a message.
class cMessageCondition : public cTriggerCondition, public cMessageListener
{
public:
    cMessageCondition(int Message);     // out of line, as the game calls it
    virtual ~cMessageCondition();
    virtual void HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data) = 0;
    virtual void StartListening() = 0;  // registers with the router
    virtual void Virtual3();
    virtual int GetMessage();
    virtual int WaitsFor(int Message);
    virtual int IsMetBy(int Message, cTriggerParameterTest* Test);

    int m_Message;                      // 0x10, EMessage
};

#endif // GAME_TRIGGERS_CTRIGGERCONDITION_H
