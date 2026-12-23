#ifndef GAME_CORE_ENUMNAMES_H
#define GAME_CORE_ENUMNAMES_H

#include "Game/Core/cString.h"

// The name of a value of a script enum, such as "EStateType". Empty if there is no such enum.
cString GetEnumValueName(const cString& Enum, int Value);

#endif // GAME_CORE_ENUMNAMES_H
