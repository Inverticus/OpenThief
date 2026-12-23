#ifndef GAME_TRIGGERS_CTRIGGERRELATIONPARAM_H
#define GAME_TRIGGERS_CTRIGGERRELATIONPARAM_H

#include "Game/Triggers/cTriggerParam.h"

// The [Relation] of a sentence: how two values are compared.
class cTriggerRelationParam : public cTriggerParam
{
public:
    int GetValue();                     // an ETriggerRelation

    int m_Relation;                     // 0x04
};

#endif // GAME_TRIGGERS_CTRIGGERRELATIONPARAM_H
