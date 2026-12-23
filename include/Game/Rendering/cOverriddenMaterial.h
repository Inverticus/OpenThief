#ifndef GAME_RENDERING_COVERRIDDENMATERIAL_H
#define GAME_RENDERING_COVERRIDDENMATERIAL_H

class cMaterial;
class cMaterialOverride;

// A material together with the override that a scene object may give it.
class cOverriddenMaterial
{
public:
    bool IsTranslucent();                // it has to be blended

    cMaterial* m_Material;              // 0x00
    cMaterialOverride* m_Override;      // 0x04
};

#endif // GAME_RENDERING_COVERRIDDENMATERIAL_H
