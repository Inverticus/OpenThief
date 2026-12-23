#ifndef GAME_RENDERING_CTEXTURELOCK_H
#define GAME_RENDERING_CTEXTURELOCK_H

#include "Game/Rendering/Direct3D8.h"

class cPixelAccessor;

// Gives out the pixels of a texture's mipmaps. In the end it unlocks what is locked and lets the texture go.
class cTextureLock
{
public:
    enum { LEVEL_Count = 12 };

    cTextureLock(IDirect3DTexture8* Texture);
    virtual ~cTextureLock();

    void Unlock(unsigned int Level)
    {
        if (m_Locked[Level])
        {
            m_Locked[Level] = false;
            m_Texture->UnlockRect(Level);
        }
    }

    cPixelAccessor* m_Accessor;         // 0x04, for the format of the texture, 0 if there is none
    int m_LevelCount;                   // 0x08
    bool m_Locked[LEVEL_Count];         // 0x0C
    D3DLOCKED_RECT m_Rects[LEVEL_Count]; // 0x18
    D3DSURFACE_DESC m_Descs[LEVEL_Count]; // 0x78
    IDirect3DTexture8* m_Texture;       // 0x1F8
};

#endif // GAME_RENDERING_CTEXTURELOCK_H
