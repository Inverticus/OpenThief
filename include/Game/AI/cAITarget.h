#ifndef GAME_AI_CAITARGET_H
#define GAME_AI_CAITARGET_H

#include "Core/Core.h"
#include "Game/AI/cActorRef.h"

class cEvidenceContainer;

// Whom an AI fights or hunts, and where it believes that one to be.
class cAITarget
{
public:
    cAITarget(cEvidenceContainer* Evidence, AActor* Actor);
    ~cAITarget();

    virtual void Serialize(FArchive& Ar);

    AActor* GetActor();
    AActor* GetPawn();                  // the same, 0 unless it is a pawn
    bool IsActive();                    // a pawn that is neither down nor dormant
    bool IsVisible();                   // the AI sees it now
    FVector GetLastKnownLocation();
    float GetDistance();
    void FUN_10bff240(bool Value);      // sets Unknown10

    cEvidenceContainer* m_Evidence;     // 0x04, of the AI
    cActorRef m_Actor;                  // 0x08
    bool Unknown10;
};

#endif // GAME_AI_CAITARGET_H
