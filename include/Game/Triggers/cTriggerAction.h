#ifndef GAME_TRIGGERS_CTRIGGERACTION_H
#define GAME_TRIGGERS_CTRIGGERACTION_H

class cTriggerParameters;
class cTriggerScriptInstance;
class cTriggerSystem;

// "Do [this]": the second half of a trigger script's line. It has no state: the script gives it the
// parameters of its sentence each time.
class cTriggerAction
{
public:
    virtual ~cTriggerAction() {}
    virtual int GetKind() = 0;          // an ETriggerAction
    // 0 when it could not be done.
    virtual int Execute(cTriggerSystem* System, cTriggerScriptInstance* Script, cTriggerParameters* Parameters) = 0;
};

#endif // GAME_TRIGGERS_CTRIGGERACTION_H
