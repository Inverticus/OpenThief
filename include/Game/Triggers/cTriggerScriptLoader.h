#ifndef GAME_TRIGGERS_CTRIGGERSCRIPTLOADER_H
#define GAME_TRIGGERS_CTRIGGERSCRIPTLOADER_H

#include "Game/Triggers/cTriggerSystem.h"

// Loads the trigger scripts; also records what it saves of one.
class cTriggerScriptLoader
{
public:
    cTriggerScriptLoader() : Unknown04(false), Unknown08(0) {}
    virtual ~cTriggerScriptLoader() {}

    void RecordScript(cTriggerSystem* Manager, cString* Name, void* B); // under its name

    bool Unknown04;                     // 0x04
    int Unknown08;                      // 0x08
};

cTriggerScriptLoader* GetTriggerScriptLoader();     // makes it the first time

#endif // GAME_TRIGGERS_CTRIGGERSCRIPTLOADER_H
