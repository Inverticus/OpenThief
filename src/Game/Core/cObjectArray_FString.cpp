#include "Core/Core.h"
#include "Game/Core/cObjectArray.h"

// A growable array of Unreal strings.
// FUNCTION: 0x10A48310 ?SetCount@?$cObjectArray@VFString@@@@QAEXH@Z
template class cObjectArray<FString>;
