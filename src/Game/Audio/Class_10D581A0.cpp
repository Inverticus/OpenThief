#include "Game/Audio/cSchemaMetaFile.h"

// -1 if no file is open.
// FUNCTION: 0x10C613F0
int Class_10D581A0::FUN_10c613f0()
{
    if (!m_Info)
        return -1;
    return m_Info->m_Size;
}
