#include "Game/AI/cSpeechKey.h"

#include "Game/Core/cHashTable.h"

// FUNCTION: 0x10BB44F0
int cSpeechKey::IsEqual(cMessageKey* Other)
{
    return CompareText(((cSpeechKey*)Other)->m_Name, m_Name, true) == 0;
}
