#ifndef GAME_AI_CEVIDENCECONTAINER_H
#define GAME_AI_CEVIDENCECONTAINER_H

#include "Core/Core.h"
#include "Game/AI/cEvidence.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/FNamedArray.h"

class PawnWrapper;

// Where an AI last saw someone.
class cLastKnownLocation
{
public:
    virtual void Serialize(FArchive& Ar);

    AActor* m_Actor;                    // 0x04
    FVector m_Location;                 // 0x08
};

// How long an AI's evidence keeps its weight before it starts to fade.
class cEvidenceDecayTimer
{
public:
    virtual void Serialize(FArchive& Ar);
    bool HasTimedOut();                 // the delay has passed since the time stamp

    float m_TimeStamp;                  // 0x04
    float m_Delay;                      // 0x08, seconds
    PawnWrapper* m_Pawn;                // 0x0C
};

// A sensory model's VisibilityAlertnessMap: how alert an AI gets by how well it sees its target.
class cVisibilityAlertnessMap : public FNamedArray
{
public:
    struct cRow
    {
        float m_RawVisibilityLevel;     // the row is for up to this much visibility, 0 to 1
        float m_TargetAlertness;
        float m_TimeToAlertness;        // seconds until the AI has that alertness
    };

    cVisibilityAlertnessMap() : FNamedArray(0x27, "TArray") {}
    ~cVisibilityAlertnessMap()
    {
        FUN_10d660b0();
        Remove(0, ArrayNum, sizeof(cRow));
    }
    void FUN_10d660b0();
    cRow& operator()(int Index) { return ((cRow*)Data)[Index]; }
};

// The alertness for seeing something this well; 1 above the map's last row.
float GetTargetAlertness(PawnWrapper* Pawn, float Visibility);
void DeleteEvidence(cPtrArray<cEvidence>* Items); // deletes each piece and empties the array

// What an AI has seen, heard and felt: EvidenceContainer in the game's own messages.
class cEvidenceContainer
{
public:
    cEvidenceContainer(PawnWrapper* Pawn);
    ~cEvidenceContainer();

    virtual void Serialize(FArchive& Ar);

    void Reset();
    void Update();
    void ForgetActor(AActor* Actor);    // drops the evidence about it
    void ForgetEvidence(cEvidence* Evidence); // before it is deleted
    cPtrArray<cEvidence>* GetItems();   // the pieces of evidence
    float GetAlertLevel();              // the weight of all the evidence together
    void AddAlertness(AActor* Source, float Amount, const FVector& Location); // as a piece of evidence
    void ReduceAlertness(float Amount);
    void SetMinimumAlertness(float Level); // 0 for no limit
    void SetMaximumAlertness(float Level);
    cEvidence* GetSearchEvidence();     // the evidence being searched for, or 0
    cEvidence* GetFirstSearchEvidence(); // what it was when this was first asked, until that is forgotten
    void ResetNewEvidence();            // a search begins or starts over

    void SetAlertLevel(float Level);    // scales each piece's weight to match
    void ClearAlertLevel();
    void LimitWeight(cEvidence* Evidence, float Level); // so that the total does not pass Level
    void RemoveExpired();               // deletes what can be forgotten, now and then
    void Suspend();                     // no evidence fades until Resume
    void Resume();                      // moves the times on by how long it was suspended
    PawnWrapper* GetPawnWrapper();

    bool HasEvidenceOfType(int Type);
    float GetWeightOfType(int Type);
    cEvidence* GetLatestOfType(int Type);
    cEvidence* GetLatestAbout(AActor* Actor);
    float GetWeightAbout(AActor* Actor); // without the pieces that hardly weigh anything
    bool FindLastKnownLocation(FVector* Location, AActor* Actor);
    void CollectOfType(cIntArray* Out, int Type);
    // The evidence about Actor of one of the Types that was noticed after Time.
    void CollectMatching(AActor* Actor, cIntArray* Types, float Time, cIntArray* Out);
    void RemoveVisualAndAudio();        // drops the plain sights and sounds
    void ClearReferences(AActor* Actor); // the actor is going away
    void BlameForBodies(AActor* Culprit); // bodies nobody was blamed for yet
    void FUN_10bfbed0(cEvidence* Evidence);
    bool FUN_10bfbf60(AActor* Actor);

    cEvidenceDecayTimer* m_DecayTimer;  // 0x04
    cPtrArray<cEvidence> m_Items;       // 0x08
    cEvidence* m_LatestEvidence;        // 0x14
    cEvidence* m_FirstSearchEvidence;   // 0x18, see GetFirstSearchEvidence
    cEvidence* m_SearchEvidence;        // 0x1C, what a search is after
    PawnWrapper* m_Pawn;                // 0x20
    char Unknown24[0xC];
    float m_ExpiryCountdown;            // 0x30, seconds until RemoveExpired looks again
    float m_WeighTime;                  // 0x34, when the alert level was worked out
    float m_AlertLevel;                 // 0x38, as of then
    float m_MinimumAlertness;           // 0x3C
    float m_MaximumAlertness;           // 0x40
    float m_NewEvidenceWeight;          // 0x44, came in during a search: SearchUpdateAlertnessThreshold restarts it
    float m_PeakAlertLevel;             // 0x48
    float m_SuspendTime;                // 0x4C, 0 while not suspended
    int m_WeighingCount;                // 0x50, pieces that weigh something
    cObjectArray<cLastKnownLocation> m_Locations; // 0x54
    bool Unknown60;                     // 0x60
};

#endif // GAME_AI_CEVIDENCECONTAINER_H
