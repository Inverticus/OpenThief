#ifndef GAME_TRIGGERS_CTRIGGERACTIONFACTORY_H
#define GAME_TRIGGERS_CTRIGGERACTIONFACTORY_H

class cTriggerAction;

// Makes one kind of action for the trigger manager.
class cTriggerActionFactory
{
public:
    virtual cTriggerAction* Create() = 0;
};

#endif // GAME_TRIGGERS_CTRIGGERACTIONFACTORY_H
