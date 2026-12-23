#ifndef GAME_AI_STATE_SEARCH_H
#define GAME_AI_STATE_SEARCH_H

#include "Game/AI/State.h"
#include "Game/AI/cSearchPlace.h"
#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"

class AActor;
class cEvidence;
class cMoveParams;

// Looking for whoever left the evidence. The search moves, turns and looks around in states of its own.
class State_Search : public State
{
public:
    enum EPlaceResult { PLACE_None, PLACE_Found, PLACE_Scanning };
    enum { DIRECTION_Left = 1, DIRECTION_Right = 2, DIRECTION_Ahead = 4, DIRECTION_Behind = 8, DIRECTION_All = 15 };

    State_Search(cAIBrain* Brain, cAIStateFactory* Factory);
    virtual ~State_Search();

    virtual void Update();
    virtual EStateType GetType();
    virtual void UpdateAim();
    virtual void CheckTransitions();
    virtual bool CanConverse(APawn* Other);
    virtual void NotifyActivated(bool Resumed);
    virtual bool RestartSearch();
    virtual void NotifyFrobbed(AActor* Other);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual int ChooseBehavior();
    virtual bool IsSearching();
    virtual void Serialize(FArchive& Ar);

    // Slot 70 on: the searches' own.
    virtual void MarkSearchedCells();   // around the pawn, on the search map
    virtual void UnknownVirtual71();
    virtual void SetMoveFlags(cMoveParams* Params, const FVector& Target); // empty here
    virtual void UnknownVirtual73();
    virtual void UpdateMoveSpeed();     // empty here
    virtual void UnknownVirtual75();
    virtual void UnknownVirtual76();
    virtual void UpdateFacialExpression(); // empty here
    // The next place to go to, as an EPlaceResult: the evidence's first, then what the scans find.
    virtual int FindPlace(FVector* Place, bool* Unknown8, cMoveParams* Params);
    virtual int FindEvidencePlace(FVector* Place, bool* Unknown8, cMoveParams* Params);
    virtual int FindNextPlace(FVector* Place, bool* Unknown8, cMoveParams* Params);
    virtual int UnknownVirtual81(FVector* Place, bool* Unknown8, cMoveParams* Params);
    virtual bool IsOver();              // the search states pop themselves once it is
    virtual float GetMinMoveDistance();
    virtual float GetMaxMoveDistance();
    virtual float GetMaxTravelDistance();
    virtual float GetGridFillDistance(); // of the cells to mark as searched
    virtual float GetGridFillCosine();  // of the angle those cells are in
    virtual float GetLookDuration();    // seconds to look around at one place

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    // Along the direction from the start, as far as the range or a wall.
    int FindPlaceAlong(FVector* Place, const FVector& Start, const FVector& Direction, float Range,
        cMoveParams* Params);
    // The same with the direction turned by a random angle, in degrees.
    int FindPlaceAtAngle(FVector* Place, const FVector& Start, const FVector& Direction, float Range,
        cMoveParams* Params, float MinAngle, float MaxAngle);
    int FindPlaceBehind(FVector* Place, cEvidence* Evidence, float Range, cMoveParams* Params);
    int FindPlaceFor(FVector* Place, cEvidence* Evidence, cMoveParams* Params); // by the kind of evidence
    int FUN_10bd36d0(FVector* Place, const FVector& Location, cMoveParams* Params, float Radius);
    int FUN_10bd39e0(FVector* Place, const FVector& Location, cMoveParams* Params, float Radius);
    int FUN_10bd4600(FVector* Place, cEvidence* Evidence, cMoveParams* Params); // FUN_10bd39e0 for evidence
    int FUN_10bd4670(FVector* Place, cEvidence* Evidence, cMoveParams* Params); // FUN_10bd36d0 for evidence
    void FUN_10bd6430();

    // A scan looks from the pawn in one direction after the other and keeps the places it could go to.
    void StartScan();
    void ContinueScan(int Directions, cMoveParams* Params);
    bool ChooseScannedPlace(FVector* Place); // the one with the best score

    int GetOpenDirections(int Directions, float Range, bool UseFarthest); // DIRECTION_ flags
    int ChooseDirection();              // one of the open ones

    AActor* Unknown40;                  // 0x40  forgotten when it is destroyed
    cIntArray Unknown44;                // 0x44
    unsigned char m_BehaviorCount;      // 0x50  how many behaviors the search has chosen
    float m_LastMarkTime;               // 0x54  of MarkSearchedCells
    int Unknown58;                      // 0x58
    int Unknown5C;                      // 0x5C
    int Unknown60;                      // 0x60
    int Unknown64_;                     // 0x64
    FVector Unknown68;                  // 0x68
    FVector Unknown74_;                 // 0x74
    FVector Unknown80_;                 // 0x80
    FVector Unknown8C;                  // 0x8C
    cArray<FVector> Unknown98;          // 0x98
    bool m_GoesToEvidence;              // 0xA4  until the first place is found
    bool UnknownA5;                     // 0xA5
    bool UnknownA6;                     // 0xA6
    FVector m_EvidencePlace;            // 0xA8  the first place
    cArray<FVector> m_FoundPlaces;      // 0xB4  those after it
    int UnknownC0_;                     // 0xC0
    int UnknownC4;                      // 0xC4
    cArray<cSearchPlace> m_ScannedPlaces; // 0xC8
    FVector m_ScanOrigin;               // 0xD4
    int UnknownE0;                      // 0xE0
    float m_ScanDistance;               // 0xE4
    int m_ScanStartYaw;                 // 0xE8
    int m_ScanEndYaw;                   // 0xEC
    int m_ScanYawStep;                  // 0xF0
    int m_ScanYaw;                      // 0xF4  the direction to look in next
    int m_ScanStepCount;                // 0xF8
    bool m_IsScanSet;                   // 0xFC  StartScan has set the values above
    int Unknown100;                     // 0x100
    AActor* Unknown104;                 // 0x104  forgotten when it is destroyed
    FVector Unknown108;                 // 0x108
    float Unknown114;                   // 0x114
    int Unknown118;                     // 0x118
};

// How far to turn from the first direction, in rotation units, when a search looks for a place for the Nth
// time: to the left and to the right in turn, first far and then close.
int GetSearchYaw(int Try);

#endif // GAME_AI_STATE_SEARCH_H
