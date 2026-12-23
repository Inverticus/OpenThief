#ifndef GAME_TRIGGERS_ETRIGGERCONDITION_H
#define GAME_TRIGGERS_ETRIGGERCONDITION_H

// The kinds of condition the engine offers, as GetMessage answers them.
enum ETriggerCondition
{
    CONDITION_AnyLinkedPropertyIs = 0x03,
    CONDITION_AllLinkedPropertyIs = 0x04,
    CONDITION_LinkedPropertyChanged = 0x05,
    CONDITION_FrobbedByPlayer = 0x0A,
    CONDITION_FrobbedByAI = 0x0B,
    CONDITION_FrobbedByLinked = 0x0C,
    CONDITION_LinkedFrobbed = 0x0D,
    CONDITION_HealthDamage = 0x0E,
    CONDITION_MapArrival = 0x2D,
    CONDITION_MapSimStart = 0x2E,
    CONDITION_PlayerStart = 0x2F,
    CONDITION_AnyLinkedPropertyQuery = 0x32,
    CONDITION_AllLinkedPropertyQuery = 0x33,
    CONDITION_HasLinkQuery = 0x3C
};

#endif // GAME_TRIGGERS_ETRIGGERCONDITION_H
