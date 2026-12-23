#ifndef GAME_AI_CEVIDENCE_H
#define GAME_AI_CEVIDENCE_H

#include "Core/Core.h"

class AActor;
class FArchive;
class PawnWrapper;
class cIntArray;

// A piece of evidence an AI collected: of the player, of a fight, of something that is not as it should be.
// It weighs on the AI's alertness, and the AI searches where it points. Each EEvidenceType is a class.
class cEvidence
{
public:
    // Weight is at most 100. The AI reacts after a random time between the two delays, in seconds.
    cEvidence(AActor* Actor, PawnWrapper* Pawn, float Weight, int MinDelay, int MaxDelay, float Unknown40);

    virtual int GetType() = 0;          // the kind of evidence it is, an EEvidenceType
    // Where to search for it, and how far around the place. False when it does not say.
    virtual bool GetLocation(FVector* Location, float* Radius) = 0;
    virtual void AddDebugShapes(cIntArray* Shapes) = 0; // markers in the world, with the weight
    virtual bool IsEquivalent(cEvidence* Other) = 0;    // of the same thing: the two can be merged
    virtual int UnknownVirtual10() = 0; // the number of a property, or 0
    virtual ~cEvidence() {}
    virtual float GetWeight(bool Raw);  // unless Raw, 0 while it does not count
    virtual bool IsExpired(int CountOfKind); // it can be forgotten
    virtual float Merge(cEvidence* Other); // adds its weight to this one and returns it
    virtual bool UnknownVirtual24() { return false; }
    virtual void Serialize(FArchive& Ar);
    virtual bool UnknownVirtual2C() { return false; }
    virtual bool IsAbout(AActor* Actor) { return m_Actor == Actor; }
    virtual void ClearReferences(AActor* Actor) {} // the actor is going away
    virtual bool UnknownVirtual38() { return true; }
    virtual bool NeedsActiveActor() { return true; } // it has no weight once its actor is down
    virtual bool IsIrrelevant();        // it has no weight: its actor is no enemy

    AActor* GetActor();                 // whom or what it is about
    float GetCreationTime();
    void SetWeight(float Weight);       // at most 100
    void AssignWeight(float Weight)
    {
        float Clamped = Weight <= 100.0f ? Weight : 100.0f;
        m_Weight = Clamped;
        Unknown3C = Clamped;
        m_CachedWeight = Clamped;
    }
    void ScaleWeight(float Factor);
    float GetLastTime();                // when it was last noticed
    void SetLastTime(float Time);
    void Fade(int Sharers);             // loses weight, more slowly the more pieces share it
    void Forget();                      // empties it: it expires at once
    bool FUN_10c270b0();
    void FUN_10c1aa90(unsigned char Unknown);
    void FUN_10c1aaa0(bool Value);
    bool FUN_10c1aac0();

    AActor* m_Actor;                    // 0x04
    PawnWrapper* m_Pawn;                // 0x08, the AI that collected it
    FVector m_ObserverLocation;         // 0x0C, of that AI's eyes then
    FRotator m_ObserverRotation;        // 0x18
    float m_CreationTime;               // 0x24
    float m_LastTime;                   // 0x28, when it was last noticed
    float m_Weight;                     // 0x2C, at most 100
    float m_ReactionDelay;              // 0x30, seconds until it counts
    float m_CachedWeight;               // 0x34
    float m_LastWeighTime;              // 0x38
    float Unknown3C;                    // 0x3C, the weight as last set, which fading leaves alone
    float Unknown40;                    // 0x40
    unsigned char Unknown44;            // 0x44
    bool Unknown45;                     // 0x45
    bool Unknown46;                     // 0x46
    bool m_Expired;                     // 0x47
};

#endif // GAME_AI_CEVIDENCE_H
