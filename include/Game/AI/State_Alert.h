#ifndef GAME_AI_STATE_ALERT_H
#define GAME_AI_STATE_ALERT_H

#include "Game/AI/State.h"

// The base of the three alert states.
class State_Alert : public State
{
public:
    State_Alert(cAIBrain* Brain, cAIStateFactory* Factory);

    virtual void Update();
    virtual void UnknownVirtual70aa();
    virtual void UnknownVirtual70ab();
    virtual void UnknownVirtual70ba();
    virtual bool FUN_10be8c30();        // slot 73: true when Update has nothing left to do
    virtual bool Unknown128();          // either one ends a played action
    virtual bool Unknown12C();
    UNKNOWN_VIRTUALS(76, 4);
    virtual float Unknown140();         // how high the alert is; the searchers take the highest
    UNKNOWN_VIRTUALS(81, 4);
    virtual void LookAtRandomPoint();   // slot 85
    virtual bool React();               // slot 86: looks toward what set the alert off
    virtual bool FUN_10be8ee0();        // slot 87: true when another state took over
    virtual void Unknown160();
    virtual void Unknown164();
    virtual int Unknown168();           // slot 90: differs per alert level

    void ResetTimer();                  // the alert has to last its minimum duration again
    void FUN_10be7ae0();

    char Unknown40[0x10];
    float m_LastLookTime;               // 0x50
    FVector m_LookTarget;               // 0x54
    char Unknown60[0x4];
    bool m_Reacted;                     // 0x64
};

#endif // GAME_AI_STATE_ALERT_H
