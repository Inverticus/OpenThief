#ifndef GAME_TRIGGERS_CTRIGGERPARAMETERS_H
#define GAME_TRIGGERS_CTRIGGERPARAMETERS_H

#include "Core/VTable.h"

class cTriggerParam;

// The parameters of a trigger condition or action, in the order of its sentence.
class cTriggerParameters
{
public:
    UNKNOWN_VIRTUALS(0, 3);
    virtual int Virtual3();                     // 3: how many
    virtual cTriggerParam* GetParameter(int Index); // 4
};

#endif // GAME_TRIGGERS_CTRIGGERPARAMETERS_H
