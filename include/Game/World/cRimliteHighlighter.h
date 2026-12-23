#ifndef GAME_WORLD_CRIMLITEHIGHLIGHTER_H
#define GAME_WORLD_CRIMLITEHIGHLIGHTER_H

#include "Game/World/cHighlighter.h"

class cMaterialOverride;
class FVector;

// Highlights with the Rimlite material, set up anew for each actor every tick.
class cRimliteHighlighter : public cHighlighter
{
public:
    cRimliteHighlighter();
    virtual void Update(cHighlightMgr* Manager, float DeltaTime);
    virtual void FindMaterials();
    virtual ~cRimliteHighlighter();

    void FUN_10abba80(cHighlightMgr* Manager, int Index, cMaterialOverride* Override, float LightLevel, const FVector& Scale);
};

#endif // GAME_WORLD_CRIMLITEHIGHLIGHTER_H
