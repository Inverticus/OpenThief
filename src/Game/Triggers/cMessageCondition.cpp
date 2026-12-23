#include "Game/Triggers/cTriggerCondition.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A91500 ??1cTriggerCondition@@UAE@XZ

// FUNCTION: 0x10AAF500
// FUNCTION: 0x10AAF5E0 ??_GcMessageCondition@@UAEPAXI@Z
cMessageCondition::~cMessageCondition()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10AAF580
int cMessageCondition::IsMetBy(int Message, cTriggerParameters* Brought)
{
    if (Message == GetMessage())
        return Brought->Matches(GetParameters());
    return 0;
}
