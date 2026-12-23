#ifndef GAME_AI_CVISUALSUBSYSTEM_H
#define GAME_AI_CVISUALSUBSYSTEM_H

#include "Game/AI/cSensorySubsystem.h"
#include "Game/Core/cIntArray.h"

class AActor;
class APawn;

// An AI's eyes: VisualSubsystem in the game's own messages. It does not look for everything at once: each
// kind of sight has a time of its own between two looks.
class cVisualSubsystem : public cSensorySubsystem
{
public:
    cVisualSubsystem(PawnWrapper* Pawn, cEvidenceContainer* Evidence);

    virtual ~cVisualSubsystem();
    virtual void Unknown04(int);
    virtual void Serialize(FArchive& Ar);
    virtual void Update();
    virtual void ClearReferences(AActor* Actor);

    // The seconds between two looks. The first look after a change comes at a random time within them.
    void SetPlayerInterval(float Seconds);
    void SetReprimandInterval(float Seconds); // for what a player who is no enemy does
    void SetPawnInterval(float Seconds);
    void SetBodyInterval(float Seconds);
    void SetObjectInterval(float Seconds);

    void ReduceVisibility(float Penalty, float Seconds); // of others, after damage nearby
    void FUN_10c17360();                // evidence of where the player is now
    float FUN_10c18430(AActor* Actor, FVector* Point, int Unknown1, bool Unknown2); // looks at the actor
    void FUN_10c184f0();                // looks at the player
    void FUN_10c18520(AActor* Actor);   // looks at what lies near
    void FUN_10c186e0();                // at all that lies within Unknown9C
    void FUN_10c19810(APawn* Player);   // looks at the player, more closely
    void FUN_10c19b90();
    // The point of the actor to look at or shoot at; the camera's place for the player in first person.
    FVector GetAimPoint(AActor* Actor, bool Unknown);

    cPtrArray<AActor> Unknown10;        // 0x10
    cPtrArray<AActor> Unknown1C;        // 0x1C
    cPtrArray<AActor> Unknown28;        // 0x28
    float m_PlayerInterval;             // 0x34
    float m_PlayerTimer;                // 0x38, seconds until the next look
    float m_ReprimandTimer;             // 0x3C
    float m_ReprimandInterval;          // 0x40
    float m_PawnInterval;               // 0x44
    float m_PawnTimer;                  // 0x48
    float m_BodyTimer;                  // 0x4C
    float m_BodyInterval;               // 0x50
    float m_ObjectTimer;                // 0x54
    float m_ObjectInterval;             // 0x58
    char Unknown5C[0x40];
    float Unknown9C;                    // 0x9C, the range of FUN_10c186e0
    char UnknownA0[4];
    AActor* UnknownA4;                  // 0xA4
    char UnknownA8[4];
    float m_VisibilityPenalty;          // 0xAC
    float m_VisibilityPenaltyEndTime;   // 0xB0
};

#endif // GAME_AI_CVISUALSUBSYSTEM_H
