#include "Game/Audio/cPhysicsSoundManager.h"

// The hash tables of the physics sound manager.

// FUNCTION: 0x10C57490 ?Find@?$cHashTable@HUcCollisionTimes@@V?$cHashTraits@H@@@@QAE_NABHPAUcCollisionTimes@@@Z
// FUNCTION: 0x10C57530 ?Insert@?$cHashTable@HUcCollisionTimes@@V?$cHashTraits@H@@@@QAEHABHABUcCollisionTimes@@@Z
// FUNCTION: 0x10C59030 ?Set@?$cHashTable@HUcCollisionTimes@@V?$cHashTraits@H@@@@QAEHABHABUcCollisionTimes@@@Z
// FUNCTION: 0x10C592B0 ?Clear@?$cHashTable@HUcCollisionTimes@@V?$cHashTraits@H@@@@QAEXH@Z
// FUNCTION: 0x10C5A1C0 ??1?$cHashTable@HUcCollisionTimes@@V?$cHashTraits@H@@@@QAE@XZ
template class cHashTable<int, cCollisionTimes>;

// FUNCTION: 0x10C576F0 ?Insert@?$cHashTable@HHV?$cHashTraits@H@@@@QAEHABH0@Z
// FUNCTION: 0x10C577B0 ?Rehash@?$cHashTable@HHV?$cHashTraits@H@@@@AAEXH@Z
// FUNCTION: 0x10C591A0 ?Remove@?$cHashTable@HHV?$cHashTraits@H@@@@QAE_NABH@Z
// FUNCTION: 0x10C59330 ?Clear@?$cHashTable@HHV?$cHashTraits@H@@@@QAEXH@Z
// FUNCTION: 0x10C5A1F0 ??1?$cHashTable@HHV?$cHashTraits@H@@@@QAE@XZ
template class cHashTable<int, int>;
