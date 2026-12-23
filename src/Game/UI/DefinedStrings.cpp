#include "Game/Core/cHashTable.h"

// The table of <stringdef> texts by name.
// FUNCTION: 0x10A24660 ??1cNode@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAE@XZ
// FUNCTION: 0x10A250D0 ?Insert@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@0@Z
// FUNCTION: 0x10A251B0 ?Rehash@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@AAEXH@Z
// FUNCTION: 0x10A26430 ?Set@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@0@Z
// FUNCTION: 0x10A264E0 ?Clear@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAEXH@Z
// FUNCTION: 0x10A288C0 ??1?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAE@XZ
// FUNCTION: 0x10A25040 ?Find@?$cHashTable@VcString@@V1@V?$cHashTraits@VcString@@@@@@QAE_NABVcString@@PAV2@@Z
template class cHashTable<cString, cString>;
