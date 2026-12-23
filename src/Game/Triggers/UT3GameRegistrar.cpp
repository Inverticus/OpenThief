#include "T3Game/T3GameClasses.h"
#include "Game/Triggers/cT3TriggerRegistrar.h"

// FUNCTION: 0x10ABD7D0
void UT3GameRegistrar::Register()
{
    cT3TriggerRegistrar Triggers;
    Triggers.Register();
    cT3PlayerTriggerRegistrar PlayerTriggers;
    PlayerTriggers.Register();
}
