#ifndef GAME_RENDERING_CMATERIAL_H
#define GAME_RENDERING_CMATERIAL_H

#include "Core/CoreClasses.h"
#include "Core/VTable.h"
#include "Game/Core/cString.h"
#include "Game/Rendering/cMaterialLayer.h"

class cTexture;

// A material of the materials' library.
class cMaterial
{
public:
    // m_Kind: what its layers let a light do
    enum { KIND_Diffuse = 0, KIND_Specular = 1, KIND_Normal = 2, KIND_NormalSpecular = 3 };
    // m_Passes: in which of the renderer's passes it is drawn
    enum { PASS_Ambient = 1, PASS_Light = 2, PASS_Effect = 4, PASS_Specular = 8 };
    // The indices of m_Layers, and the bits of m_LayerFlags.
    enum
    {
        LAYER_Diffuse = 0,
        LAYER_Normal = 1,
        LAYER_Specular = 2,
        LAYER_Unknown4 = 4,
        LAYER_Unknown6 = 6,
        LAYER_Normal2 = 7,              // instead of the other one
        LAYER_Count = 9
    };

    UNKNOWN_VIRTUALS(0, 2);
    virtual void SetLightStages(bool Specular); // the textures of the pass of a light
    virtual void SetSpecularStages();   // the textures of the specular pass
    virtual cTexture* GetTexture(int A);
    UNKNOWN_VIRTUALS(5, 1);
    virtual void Virtual6(int Unknown);

    unsigned int HasLayer(int Layer) const { return m_LayerFlags & (1 << Layer); }

    // Hand shader constants to the device.
    void SetColorConstant();            // the color, and the alpha of a translucent one
    void SetSpecularColorConstant();
    void FUN_109526d0();                // Unknown38 for the vertex shader
    void FUN_109526f0();                // Unknown40 for the pixel shader

    cString m_Name;                     // 0x04
    char Unknown08[0x20];
    int m_Kind;                         // 0x28
    char Unknown2C[4];
    unsigned int m_LayerFlags;          // 0x30, the layers it has
    unsigned int m_Passes;              // 0x34
    float Unknown38;                    // 0x38
    char Unknown3C[4];
    float Unknown40;                    // 0x40
    char Unknown44[8];
    bool m_Translucent;                 // 0x4C
    char Unknown4D;
    bool m_Unlit;                       // 0x4E, it has only the effect pass
    char Unknown4F[5];
    int m_Users;                        // 0x54, how many have loaded it
    char Unknown58[0x18];
    FVector m_Color;                    // 0x70
    float m_Alpha;                      // 0x7C, of a translucent one
    FVector m_SpecularColor;            // 0x80
    char Unknown8C[4];
    cMaterialLayer m_Layers[LAYER_Count]; // 0x90
    char Unknown288[4];
    bool m_AlphaTested;                 // 0x28C, the diffuse texture's alpha cuts holes
    int m_AlphaRef;                     // 0x290, up to here it is a hole; of 255
};

#endif // GAME_RENDERING_CMATERIAL_H
