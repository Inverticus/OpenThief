// The instantiations of the object arrays the AI's classes use.
#include "Game/AI/cEvidenceContainer.h"
#include "Game/AI/cMoveParams.h"

// FUNCTION: 0x10BAE100 ?SetCount@?$cObjectArray@VcLastKnownLocation@@@@QAEXH@Z
// FUNCTION: 0x10BAEC00 ??1?$cObjectArray@VcLastKnownLocation@@@@QAE@XZ
template class cObjectArray<cLastKnownLocation>;

// FUNCTION: 0x10BAEC40 ??1?$cObjectArray@VcCarriedKey@@@@QAE@XZ
// FUNCTION: 0x10BF7AD0 ?MoveRange@?$cObjectArray@VcCarriedKey@@@@QAEXHHH@Z
template class cObjectArray<cCarriedKey>;
