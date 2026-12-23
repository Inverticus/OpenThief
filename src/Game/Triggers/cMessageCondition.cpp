#include "Game/Triggers/cTriggerCondition.h"

// FUNCTION: 0x10AAF500
// FUNCTION: 0x10AAF5E0 ??_GcMessageCondition@@UAEPAXI@Z
cMessageCondition::~cMessageCondition()
{
    if (GMessageRouter)
        GMessageRouter->UnregisterAll(this);
}

// FUNCTION: 0x10AAF580
int cMessageCondition::IsMetBy(int Message, cTriggerParameterTest* Test)
{
    if (Message == GetMessage())
        return Test->Matches(GetParameters());
    return 0;
}
