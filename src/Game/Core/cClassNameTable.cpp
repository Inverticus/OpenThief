#include "Core/Core.h"
#include "Game/Core/cHashTable.h"

// The classes FindClassByName has looked up, by their name.
// FUNCTION: 0x10A492B0 ?Insert@?$cHashTable@VcString@@PAVUClass@@V?$cHashTraits@VcString@@@@@@QAEHABVcString@@ABQAVUClass@@@Z
// FUNCTION: 0x10A4AB10 ?Rehash@?$cHashTable@VcString@@PAVUClass@@V?$cHashTraits@VcString@@@@@@AAEXH@Z
// FUNCTION: 0x10A4B710 ?Clear@?$cHashTable@VcString@@PAVUClass@@V?$cHashTraits@VcString@@@@@@QAEXH@Z
template class cHashTable<cString, UClass*>;
