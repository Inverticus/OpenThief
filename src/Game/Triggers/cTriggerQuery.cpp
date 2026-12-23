#include "Game/Triggers/cTriggerQuery.h"

// FUNCTION: 0x10A93FD0
int cTriggerQuery::WaitsFor(int Message)
{
    return Message == GetMessage();
}
