#ifndef GAME_RENDERING_CLASS_10939570_H
#define GAME_RENDERING_CLASS_10939570_H

#include "Game/Core/cString.h"

class cMaterial;

// The materials and their categories.
class Class_10939570
{
public:
    cMaterial* LoadMaterial(const cString* Name, int Unknown1, int Unknown2); // the material of that name
    void ReleaseMaterial(cMaterial* Material);                                   // gives it back
    int GetCategoryIndex(const cString* Name);
};

extern Class_10939570* DAT_10f323fc;

#endif // GAME_RENDERING_CLASS_10939570_H
