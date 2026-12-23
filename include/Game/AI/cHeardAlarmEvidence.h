#ifndef GAME_AI_CHEARDALARMEVIDENCE_H
#define GAME_AI_CHEARDALARMEVIDENCE_H

#include "AICore/AICoreClasses.h"
#include "Game/AI/cEvidence.h"

// The AI heard an alarm.
class cHeardAlarmEvidence : public cEvidence
{
public:
    cHeardAlarmEvidence(AActor* Actor, AActor* Unknown48, PawnWrapper* Pawn, float Weight, float MinDelay,
        float MaxDelay);

    virtual int GetType() { return EVIDENCE_HEARD_ALARM; }
    virtual bool GetLocation(FVector* Location, float* Radius);
    virtual void AddDebugShapes(cIntArray* Shapes) {}
    virtual bool IsEquivalent(cEvidence* Other);
    virtual int UnknownVirtual10();
    virtual void Serialize(FArchive& Ar);
    virtual bool IsAbout(AActor* Actor);

    AActor* Unknown48;                  // 0x48
    FVector m_Location;                 // 0x4C, of the actor when the alarm was heard
};

#endif // GAME_AI_CHEARDALARMEVIDENCE_H
