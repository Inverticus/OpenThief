#include "Game/Core/cResource.h"

// FUNCTION: 0x10C61CD0
int cResource::IsLoaded()
{
    if (m_TotalSize != 0 && m_LoadedSize == m_TotalSize)
        return 1;
    return 0;
}

// FUNCTION: 0x10C62220
cResource::cResource(int Type, const char* Name)
{
    m_Type = Type;
    m_Name = Name;
    m_LoadedSize = 0;
    m_TotalSize = 0;
    Unknown18 = 0;
}
