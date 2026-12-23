#ifndef GAME_TRIGGERS_CTRIGGERPARAMETERS_H
#define GAME_TRIGGERS_CTRIGGERPARAMETERS_H

#include "Core/VTable.h"

class cString;
class cTriggerParam;

// The parameters of a trigger condition or action, in the order of its sentence.
class cTriggerParameters
{
public:
    UNKNOWN_VIRTUALS(0, 1);
    // 1: each of Others is the same, or related as the relation parameter before it says.
    virtual int Matches(cTriggerParameters* Others);
    virtual void Add(cTriggerParam* Param);     // 2
    virtual int GetCount();                     // 3
    virtual cTriggerParam* GetParameter(int Index); // 4
    // The chosen value of the parameter at Index.
    virtual const cString& GetString(int Index);    // 5
    virtual int GetBool(int Index);                 // 6
    virtual int GetInt(int Index);                  // 7
    virtual float GetFloat(int Index);              // 8
};

#endif // GAME_TRIGGERS_CTRIGGERPARAMETERS_H
