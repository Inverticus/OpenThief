#include "Game/World/cClimbables.h"

#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AC84B0
int cClimbables::IsLadder(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsLadder, &Value);
    return Value;
}

// FUNCTION: 0x10AC84E0
int cClimbables::IsRope(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsRope, &Value);
    return Value;
}

// FUNCTION: 0x10AC8510
int cClimbables::IsRailing(AActor* Actor)
{
    int Value = 0;
    Actor->GetPropertyValue(PROP_IsRailing, &Value);
    return Value;
}
