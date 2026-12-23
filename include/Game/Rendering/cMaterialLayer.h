#ifndef GAME_RENDERING_CMATERIALLAYER_H
#define GAME_RENDERING_CMATERIALLAYER_H

#include "Game/Core/cString.h"

class cTexture;

// One of the textures of a material, and how a texture stage reads it.
class cMaterialLayer
{
public:
    // Gives the texture and its states to the stage, on request also the ones for alpha. A layer without
    // a texture leaves the stage empty.
    void Apply(int Stage, int Unknown, bool Alpha);

    cString m_Name;                     // 0x00, of the texture
    int m_Stage;                        // 0x04, the layer's own, -1 for none; Apply() does not read it
    int m_Mode;                         // 0x08, decides the filter and the address mode
    bool m_Enabled;                     // 0x0C
    unsigned long m_MipFilter;          // 0x10, a D3DTEXTUREFILTERTYPE
    int m_AddressMode;                  // 0x14: 1 clamps, 2 mirrors, 3 has a border, the others repeat
    cTexture* m_Texture;                // 0x18
    void* m_Animation;                  // 0x1C, picks the texture by the time; 0 without one
    unsigned long m_ColorArg1;          // 0x20, from here on texture stage states
    unsigned long m_ColorArg2;          // 0x24
    unsigned long m_ColorOp;            // 0x28
    unsigned long m_AlphaArg1;          // 0x2C
    unsigned long m_AlphaArg2;          // 0x30
    unsigned long m_AlphaOp;            // 0x34
};

#endif // GAME_RENDERING_CMATERIALLAYER_H
