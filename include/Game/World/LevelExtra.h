#ifndef GAME_WORLD_LEVELEXTRA_H
#define GAME_WORLD_LEVELEXTRA_H

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"

// Unreal's level: its actors, the first of which is its ALevelInfo.
class ULevel : public UObject
{
public:
    UNKNOWN_VIRTUALS(31, 10);
    virtual void SetActorRotation(AActor* Actor, const FRotator* Rotation); // announces MSG_ActorMoved
    UNKNOWN_VIRTUALS(42, 2);
    virtual int DestroyActor(AActor* Actor, int Unknown);

    ALevelInfo* GetLevelInfo();

    TArray<AActor*> Actors;             // 0x2C
};

extern UEngine* GEngine;                // 0x10F34AD0, a UGameEngine

inline UGameEngine* GetGameEngine()
{
    return (UGameEngine*)GEngine;
}

// UGameEngine's members that the script class does not declare: Extra(Engine)->RestartForTravel().
class UGameEngineExtra : public UGameEngine
{
public:
    // Leaves GNextLevelURL for the next process and closes this one: the game restarts to travel.
    void RestartForTravel();
};

inline UGameEngineExtra* Extra(UGameEngine* Engine)
{
    return (UGameEngineExtra*)Engine;
}

#endif // GAME_WORLD_LEVELEXTRA_H
