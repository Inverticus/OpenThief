#ifndef GAME_WORLD_CMEMBRANEHIGHLIGHTER_H
#define GAME_WORLD_CMEMBRANEHIGHLIGHTER_H

#include "Game/World/cHighlighter.h"

// Highlights with a membrane whose materials it plays back and forth.
class cMembraneHighlighter : public cHighlighter
{
public:
    cMembraneHighlighter();
    virtual void Update(cHighlightMgr* Manager, float DeltaTime);
    virtual void FindMaterials();
    virtual ~cMembraneHighlighter();

    float m_Time;                       // 0x20, since the last change of material
    bool m_IsRising;                    // 0x24
};

#endif // GAME_WORLD_CMEMBRANEHIGHLIGHTER_H
