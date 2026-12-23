#ifndef GAME_TRIGGERS_CTRIGGERCONDITIONFACTORY_H
#define GAME_TRIGGERS_CTRIGGERCONDITIONFACTORY_H

class cTriggerCondition;

// Makes one kind of condition for the trigger manager.
class cTriggerConditionFactory
{
public:
    virtual cTriggerCondition* Create() = 0;
};

#endif // GAME_TRIGGERS_CTRIGGERCONDITIONFACTORY_H
