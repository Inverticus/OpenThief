#ifndef GAME_TRIGGERS_CTRIGGERSYSTEM_H
#define GAME_TRIGGERS_CTRIGGERSYSTEM_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

class cTriggerParam;
class cTriggerScript;
class cTriggerScriptInstance;

// The manager of the trigger scripts, which makes their parameters.
class cTriggerSystem
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual cTriggerParam* CreateParameter(int Type, cString Options);  // Type is an ETriggerParamType
    virtual cTriggerScript* CreateScript();             // 3
    UNKNOWN_VIRTUALS(4, 14);
    virtual cTriggerScript* FindScript(cString* Name);  // 18: 0 when there is none
    UNKNOWN_VIRTUALS(19, 15);
    virtual int GetVersion();                           // 34: of the scripts it saves

    // Drop a script's waiting job, and give it one again that runs after Delay.
    void FUN_10d43fd0(cTriggerScriptInstance* Script);
    void FUN_10d41050(cTriggerScriptInstance* Script, float Delay, int A);
};

extern cTriggerSystem* GTriggerSystem;

#endif // GAME_TRIGGERS_CTRIGGERSYSTEM_H
