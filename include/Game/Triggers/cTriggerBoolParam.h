#ifndef GAME_TRIGGERS_CTRIGGERBOOLPARAM_H
#define GAME_TRIGGERS_CTRIGGERBOOLPARAM_H

#include "Game/Triggers/cTriggerParam.h"

class cTriggerBoolParam : public cTriggerParam
{
public:
    int GetValue();

    int m_Value;                        // 0x04
};

#endif // GAME_TRIGGERS_CTRIGGERBOOLPARAM_H
