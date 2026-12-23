#ifndef GAME_AUDIO_CADENCEMANAGER_H
#define GAME_AUDIO_CADENCEMANAGER_H

#include "Core/VTable.h"

class FVector;

class CadenceManager
{
public:
    UNKNOWN_VIRTUALS(0, 2);
    virtual void SetPosition(FVector* Position);

    int GetVolume(int Category);                    // in percent
    void SetVolume(int Category, float Volume);
};

CadenceManager* GetCadenceManager(); // creates it on first use
CadenceManager* EnsureCadenceManager(); // jumps to GetCadenceManager

#endif // GAME_AUDIO_CADENCEMANAGER_H
