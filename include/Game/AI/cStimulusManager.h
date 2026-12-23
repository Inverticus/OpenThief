#ifndef GAME_AI_CSTIMULUSMANAGER_H
#define GAME_AI_CSTIMULUSMANAGER_H

#include "Core/VTable.h"

class AActor;
struct cHitInfo;

// Applies the game's stimuli to what they reach.
class cStimulusManager
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Stimulate(AActor* Target, AActor* Source, cHitInfo* Hit, int Unknown);
};

#endif // GAME_AI_CSTIMULUSMANAGER_H
