#include "Game/Core/Memory.h"
#include "Game/Core/cRandomStreams.h"
#include "Game/Triggers/cRandomNumberQuery.h"
#include "Game/Triggers/cTriggerParameters.h"

// FUNCTION: 0x10A93EE0
cTriggerCondition* cRandomNumberQueryFactory::Create()
{
    EnterMemoryScope();
    cTriggerCondition* Condition = GAME_NEW cRandomNumberQuery;
    LeaveMemoryScope();
    return Condition;
}

// FUNCTION: 0x10A93C80
int cRandomNumberQuery::IsMetBy(int Message, cTriggerParameters* Brought)
{
    // Unlike the other queries, it reads what came with the message and not its own parameters.
    const cString& Stream = Brought->GetString(0);
    int Minimum = Brought->GetInt(1);
    int Maximum = Brought->GetInt(2);
    int First = Brought->GetInt(3);
    int Last = Brought->GetInt(4);
    int Number = GetRandomStreams()->GetNumber(Stream, Minimum, Maximum);
    return Number >= First && Number <= Last;
}
