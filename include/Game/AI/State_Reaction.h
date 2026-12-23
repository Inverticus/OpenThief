#ifndef GAME_AI_STATE_REACTION_H
#define GAME_AI_STATE_REACTION_H

#include "Game/AI/State.h"

// When a reaction that starts now ends: a random time between two behavior properties' seconds from
// now, or 0 when both are 0.
float GetRandomEndTime(State* Owner, int MinProperty, int MaxProperty);

// The base of the states in which something happens to the AI: gas, shocks, falls.
class State_Reaction : public State
{
public:
    enum EPhase { PHASE_Start, PHASE_Loop, PHASE_End };

    State_Reaction(cAIBrain* Brain, cAIStateFactory* Factory);

    // With two properties, the reaction ends by itself after a time between them.
    State_Reaction(cAIBrain* Brain, cAIStateFactory* Factory, AActor* Source, int StartMotion, int LoopMotion,
        int EndMotion, int MinProperty = 0, int MaxProperty = 0)
        : State(Brain, Factory), m_Phase(PHASE_Start), m_StartMotion(StartMotion), m_LoopMotion(LoopMotion),
          m_EndMotion(EndMotion), m_EndTime(0.0f), m_Source(Source), m_Ending(false)
    {
        if (MinProperty)
            m_EndTime = GetRandomEndTime(this, MinProperty, MaxProperty);
    }

    virtual void UnknownVirtual14aaa(); // slot 14: returns false here
    virtual void UnknownVirtual14ba();  // slot 18: returns false here
    virtual void UnknownVirtual14bb();  // slot 19: returns false here
    virtual bool IsReaction();
    virtual void Serialize(FArchive& Ar);
    virtual void NotifyExposureEnded();
    virtual void NotifyActorDestroyed(AActor* Actor);

    int m_Phase;                        // 0x40  EPhase
    int m_StartMotion;                  // 0x44
    int m_LoopMotion;                   // 0x48
    int m_EndMotion;                    // 0x4C
    float m_EndTime;                    // 0x50  0: no time limit
    AActor* m_Source;                   // 0x54  what causes the reaction, if it matters
    bool m_Ending;                      // 0x58  the end motion is next
};

#endif // GAME_AI_STATE_REACTION_H
