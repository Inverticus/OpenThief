#include "Game/AI/UAIExtra.h"

#include "Game/AI/cAIGlobals.h"
#include "Game/Core/Memory.h"

// FUNCTION: 0x10BBE490
void UAIExtra::Start(int Unknown)
{
    (int&)Pad30 = Unknown;
    GAIGlobals = GAME_NEW cAIGlobals;
}

// FUNCTION: 0x10BBE510
void UAI::Virtual32(int Unknown)
{
    UAISubsystem::Virtual34();
    Extra(this)->Start(Unknown);
}
