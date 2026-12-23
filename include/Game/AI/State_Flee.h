#ifndef GAME_AI_STATE_FLEE_H
#define GAME_AI_STATE_FLEE_H

#include "Game/AI/State.h"
#include "Game/AI/cFleePoint.h"
#include "Game/Core/cIntArray.h"
#include "Game/World/ActorExtra.h"

// Running away from somebody, to a safe distance or to a certain place.
class State_Flee : public State
{
public:
    State_Flee(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Threat, float Distance, AActor* Refuge);

    virtual void Unknown00();
    virtual void Update();
    virtual EStateType GetType();
    virtual ~State_Flee();
    virtual void CheckTransitions();
    virtual void NotifyActivated(bool Resumed);
    virtual void NotifyDeactivated();
    virtual void NotifyDamaged(FVector* Location, FVector* Direction, int Unknown, int StimulusType, float Damage);
    virtual void Unknown64();
    virtual void NotifyHitWall(FVector* Unknown);
    virtual void Unknown80();
    virtual void UnknownVirtual37aa(Class_10BFF460* Evidence);
    virtual void NotifyFrobbed(AActor* Other);
    virtual void NotifyActorDestroyed(AActor* Actor);
    virtual bool UnknownVirtual50b();
    virtual void Serialize(FArchive& Ar);

    static int GetEnabledProperty();    // the property of the behavior model that allows it

    void RaiseAlarm(int Alarm);         // answers an alarm it was told to sound
    void RollCowerBarkTime();             // sets m_CowerBarkTime
    void ScheduleNextBark();            // sets m_NextBarkTime
    void SetGoal(cFleePoint* Point);    // takes it out of the candidates
    void StartFleeing();                // heads for the best point, or gives up
    bool FUN_10bea3b0();                // picks a goal; false when there is none
    void FUN_10beb6c0(int Unknown);

    // Lets go of the goal point, so that another AI can take it.
    void ReleaseGoal()
    {
        if (m_Goal)
        {
            if (m_Goal->m_Actor)
                Extra(m_Goal->m_Actor)->SetIntProperty(PROP_IsFleePointTaken, 0);
            delete m_Goal;
            m_Goal = 0;
        }
    }

    AActor* m_Threat;                   // 0x40
    float m_Distance;                   // 0x44
    FVector m_StartLocation;            // 0x48
    cPtrArray<cFleePoint> m_Points;     // 0x54  places it could go
    cFleePoint* m_Goal;                 // 0x60  the one it heads for
    bool m_Moving;                      // 0x64
    bool m_GaveUp;                      // 0x65  nowhere to go
    float m_CowerBarkTime;              // 0x68  seconds left until it whimpers in its hiding place
    bool Unknown6C;                     // 0x6C
    bool m_AlarmRaised;                 // 0x6D
    bool Unknown6E;                     // 0x6E
    int Unknown70;                      // 0x70
    AActor* m_Refuge;                   // 0x74  the place it was sent to, or 0
    float m_NextBarkTime;               // 0x78  when it cries out again on the run
    float Unknown7C;                    // 0x7C
    float m_MoveStartTime;              // 0x80
    int Unknown84;                      // 0x84
};

#endif // GAME_AI_STATE_FLEE_H
