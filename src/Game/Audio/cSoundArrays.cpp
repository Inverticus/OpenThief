#include "Game/Audio/cSoundHandle.h"
#include "Game/Audio/cSoundSimulator.h"

// The arrays and smart pointers that the sound simulator keeps its sounds in.

inline cSoundEntry::cSoundEntry() : m_SourceId(-1)
{
}

// FUNCTION: 0x10C54A20 ?Swap@?$cObjectArray@VcSoundEntry@@@@QAEXHH@Z
// FUNCTION: 0x10C551D0 ?SetCount@?$cObjectArray@VcSoundEntry@@@@QAEXH@Z
template class cObjectArray<cSoundEntry>;

// FUNCTION: 0x10C552D0
cPendingSound::~cPendingSound()
{
}

// FUNCTION: 0x10C56270 ?Append@?$cObjectArray@VcPendingSound@@@@QAEHABVcPendingSound@@@Z
template class cObjectArray<cPendingSound>;

// FUNCTION: 0x10AB5AE0 ??0?$cRefPtr@VcSoundHandle@@@@QAE@ABV0@@Z
// FUNCTION: 0x10AB5B00 ??9?$cRefPtr@VcSoundHandle@@@@QBE_NABV0@@Z
// FUNCTION: 0x10C56E40 ??1?$cRefPtr@VcSoundHandle@@@@QAE@XZ
template class cRefPtr<cSoundHandle>;
