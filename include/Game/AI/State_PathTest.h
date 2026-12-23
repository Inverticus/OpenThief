#ifndef GAME_AI_STATE_PATHTEST_H
#define GAME_AI_STATE_PATHTEST_H

#include "Game/AI/State.h"
#include "Game/Core/cArray.h"

// A way to test: the pawn is put at the start and told to walk to the end.
struct cPathTestLeg
{
    FVector m_Start;                    // 0x00
    FVector m_End;                      // 0x0C
};

// A test of the path finding for the developers, which collects statistics.
class State_PathTest : public State
{
public:
    State_PathTest(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Unknown00();
    virtual void Unknown04();
    virtual void Update();
    virtual EStateType GetType();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void Serialize(FArchive& Ar);

    // Slot 70 on.
    virtual void AddSample(float Value); // counts it into the statistics
    virtual void UnknownVirtual71();    // empty here
    virtual void ProcessEntry(int Index);
    virtual void StartTest(FVector* Start, FVector* End); // puts the pawn at the start and has it walk to the end

    void FUN_10bd8300();                // what slots 0 and 1 run

    FVector Unknown40;                  // 0x40
    FVector Unknown4C;                  // 0x4C
    FVector Unknown58;                  // 0x58
    int Unknown64;                      // 0x64
    float m_MaxSample;                  // 0x68
    float m_SampleSum;                  // 0x6C
    int m_SampleCount;                  // 0x70
    int Unknown74;                      // 0x74
    int Unknown78;                      // 0x78
    bool Unknown7C;                     // 0x7C
    cArray<cPathTestLeg> m_Entries;     // 0x80
};

#endif // GAME_AI_STATE_PATHTEST_H
