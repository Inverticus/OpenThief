#ifndef GAME_AI_CAIBRAIN_H
#define GAME_AI_CAIBRAIN_H

#include "Core/Core.h"
#include "Game/AI/cEvidenceContainer.h"

class AActor;
class MovementController;
class PawnWrapper;
class State;
class State_Alert;
class State_Search;

// A piece of evidence an AI collected.
class Class_10BFF460
{
public:
    virtual int GetType();              // the kind of evidence it is
    virtual bool GetLocation(FVector* Location, int* Unknown); // where to search for it
    bool FUN_10bff330();
    AActor* FUN_10bff2a0();             // whom it is about
    bool FUN_10bff460();
    bool FUN_10c270b0();
    void FUN_10c1aa90(unsigned char Unknown);
};

// The part of the brain that turns what happens to the AI into evidence of the player.
class Class_10C17360
{
public:
    void FUN_10c17360();                // evidence of where the player is now
};

// What an AI's states share: its senses, the evidence they found and its timers.
class cAIBrain
{
public:
    cAIBrain(PawnWrapper* Pawn, MovementController* Movement);
    ~cAIBrain();

    virtual void Unknown00(int);
    virtual void Serialize(FArchive& Ar);

    PawnWrapper* GetPawn() { return m_Pawn; }
    State* GetCurrentState();
    State_Alert* GetAlertState();       // the topmost alert state, or 0
    State_Search* GetSearchState();     // the topmost yellow or red search, or 0
    bool IsInCombat();
    unsigned char GetAlertLevel();      // 0 none, 1 green, 2 yellow, 3 red
    void SetWard(AActor* Ward);         // whom the AI guards
    AActor* GetWard();

    void FUN_10bb8d60();
    bool FUN_10bb85e0();
    void FUN_10bb8ee0(bool);
    void FUN_10bb7e30();
    void FUN_10bb8300();
    void SetLookTarget(AActor* Target, float Duration, float Rate); // not in every motion
    void SetLookLocation(const FVector* Location, float Duration, float Rate);
    void ClearLookTarget();
    bool IsLookSettled();               // it faces its look target
    bool FUN_10bb8600();
    void FUN_10bb86b0(float Seconds);
    void FUN_10bb86f0(double Time);
    Class_10BFF460* FUN_10bbb410();     // the evidence the AI is dealing with, or 0
    int FUN_10bbac00(int Unknown);
    void PlayFacialExpression(int Property); // a random one of an AAIPawn Face_ property
    AActor* FUN_10bb85d0();
    void FUN_10bb7ff0();                // runs the random interval of idle looks
    bool FUN_10bb8070();                // whether that interval ran out
    void RollInterval();
    int FUN_10bb8510(int* Unknown);
    int FUN_10bb8640();
    bool FUN_10bb96f0();
    Class_10BFF460* GetSearchEvidence() { return m_Evidence.FUN_10c88610(); } // what a search is after, or 0

    int Unknown04;
    PawnWrapper* m_Pawn;                // 0x08
    MovementController* m_Movement;     // 0x0C
    char Unknown10[0x20];
    cEvidenceContainer m_Evidence;      // 0x30
    char Unknown31[0x7B];
    Class_10C17360 UnknownAC;
    char UnknownAD[0x123];
    unsigned char Unknown1D0;
    char Unknown1D1[0x1B];
    bool Unknown1EC;
    char Unknown1ED[0x14F];
    float m_NextExpressionTime;         // 0x33C  the face keeps the last one until then
    char Unknown340[8];
};

#endif // GAME_AI_CAIBRAIN_H
