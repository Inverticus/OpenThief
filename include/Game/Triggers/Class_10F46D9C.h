#ifndef GAME_TRIGGERS_CLASS_10F46D9C_H
#define GAME_TRIGGERS_CLASS_10F46D9C_H

#include "Core/VTable.h"
#include "Game/Core/cString.h"

class cTriggerParam;
class cTriggerScript;

// The manager of the trigger scripts, which makes their parameters.
class Class_10F46D9C
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual cTriggerParam* Virtual2(int Type, cString Options);  // Type is an ETriggerParamType
    virtual cTriggerScript* CreateScript();             // 3
    UNKNOWN_VIRTUALS(4, 14);
    virtual cTriggerScript* Virtual18(cString* Name);   // 18: by name, 0 when there is none
    UNKNOWN_VIRTUALS(19, 15);
    virtual int GetVersion();                           // 34: of the scripts it saves
};

extern Class_10F46D9C* DAT_10f46d9c;

#endif // GAME_TRIGGERS_CLASS_10F46D9C_H
