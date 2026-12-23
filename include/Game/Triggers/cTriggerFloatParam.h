#ifndef GAME_TRIGGERS_CTRIGGERFLOATPARAM_H
#define GAME_TRIGGERS_CTRIGGERFLOATPARAM_H

#include "Game/Triggers/cTriggerParam.h"

// A number with a fraction.
class cTriggerFloatParam : public cTriggerParam
{
public:
    float GetValue();

    float m_Value;                      // 0x04
};

#endif // GAME_TRIGGERS_CTRIGGERFLOATPARAM_H
