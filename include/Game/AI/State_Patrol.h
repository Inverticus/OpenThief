#ifndef GAME_AI_STATE_PATROL_H
#define GAME_AI_STATE_PATROL_H

#include "Game/AI/State_PatrolBase.h"
#include "Game/Core/cIntArray.h"

class cMoveParams;

// Walking from path point to path point.
class State_Patrol : public State_PatrolBase
{
public:
    State_Patrol(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Unknown00();
    virtual void Unknown04();
    virtual void Update();
    virtual EStateType GetType();
    virtual ~State_Patrol();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void SetStart(UObject* PathPoint);
    void FUN_10bef060();
    void FUN_10becea0(AActor* PathPoint);   // tells the world this AI reached the point
    void FUN_10becf00(const cMoveParams& Params); // orders the walk to m_Destination
    void FUN_10bed1c0();                // looks at each of m_LookTargets
    int FUN_10bed900(const cString* Name); // the motion of that name, or the pawn's own walk
    void FUN_10bed970(AActor* PathPoint); // picks one of the things to look at from the point

    FVector* m_Destination;             // 0x44
    bool Unknown48;
    bool m_Done;                        // 0x49  the patrol has nowhere left to go
    State* m_Next;                      // 0x4C  the state to change to
    int Unknown50;
    int Unknown54;
    cPtrArray<AActor> m_LookTargets;    // 0x58
    int Unknown64;
    bool Unknown68;
    float Unknown6C;
    UObject* Unknown70;
    UObject* Unknown74;
    UObject* m_Start;                   // 0x78
    cMoveParams* Unknown7C;
    bool Unknown80;
};

// The actor of the list that is nearest to Position, or 0.
AActor* FindNearest(cPtrArray<AActor>* Actors, const FVector* Position);

#endif // GAME_AI_STATE_PATROL_H
