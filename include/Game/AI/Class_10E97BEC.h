#ifndef GAME_AI_CLASS_10E97BEC_H
#define GAME_AI_CLASS_10E97BEC_H

#include "Core/VTable.h"

class AActor;
class FArchive;

// Saves and restores the AI's pointers to actors. The player's pawn is saved as a flag, and filled in
// once the level is loaded.
class Class_10E97BEC
{
public:
    virtual ~Class_10E97BEC();
    virtual void SerializeActor(FArchive& Ar, AActor** Actor);
};

#endif // GAME_AI_CLASS_10E97BEC_H
