#ifndef GAME_AI_MC_PLAYANIMATION_H
#define GAME_AI_MC_PLAYANIMATION_H

#include "Game/AI/MoveCommand.h"

class State;

struct Struct_10C37D30
{
    Struct_10C37D30() : Unknown00(0) {}
    Struct_10C37D30(const Struct_10C37D30& Other) : Unknown00(Other.Unknown00) {}

    int Unknown00;
};

// The order to play one animation, until it ends or for a given time.
class MC_PlayAnimation : public MoveCommand
{
public:
    MC_PlayAnimation(cMotionController* Controller, const cMoveParams& Params, State* Owner,
        const cString& AnimName, bool Loop, int QueueMode, float BlendTime, float Rate);
    // The same for a motion by its id.
    MC_PlayAnimation(cMotionController* Controller, const cMoveParams& Params, State* Owner, int Motion,
        bool Loop, int QueueMode, float BlendTime, float Rate, int Unknown9, Struct_10C37D30 Unknown10);

    virtual bool IsFinished();
    virtual cString GetDescription();
    virtual ~MC_PlayAnimation();
    virtual bool GetCurrentPoint(FVector& Point);
    virtual void Update();
    virtual int GetMotion();
    virtual void Virtual8(int, int);
    virtual int Virtual9();
    virtual void Serialize(FArchive& Ar);

    bool m_Failed;                      // 0x4C, the animation could not be started
    int m_Motion;                       // 0x50
    bool m_Loop;                        // 0x54
    int m_QueueMode;                    // 0x58, an EQueueMode
    float m_Duration;                   // 0x5C, 0 to wait for the animation instead
    float m_StartTime;                  // 0x60
    cString m_AnimName;                 // 0x64
};

#endif // GAME_AI_MC_PLAYANIMATION_H
