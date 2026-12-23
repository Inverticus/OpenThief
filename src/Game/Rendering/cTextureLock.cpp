#include "Game/Rendering/cTextureLock.h"

#include "Game/Rendering/cPixelAccessor.h"

// FUNCTION: 0x10929490
cTextureLock::~cTextureLock()
{
    for (unsigned int i = 0; i < LEVEL_Count; i++)
        Unlock(i);
    if (m_Texture)
    {
        m_Texture->Release();
        m_Texture = 0;
    }
    if (m_Accessor)
    {
        delete m_Accessor;
        m_Accessor = 0;
    }
}
