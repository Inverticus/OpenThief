#ifndef GAME_AI_CMOVEPARAMS_H
#define GAME_AI_CMOVEPARAMS_H

#include "Core/Core.h"
#include "Game/Core/cObjectArray.h"

class FArchive;

// A key that the pawn carries.
class cCarriedKey
{
public:
    cCarriedKey() : m_Class(0), Unknown08(NAME_None) {}

    virtual void Serialize(FArchive& Ar);

    UClass* m_Class;                    // 0x04
    FName Unknown08;                    // 0x08
    bool Unknown0C;                     // 0x0C
};

// What a movement order is given; its flags pick how the pawn moves.
class cMoveParams
{
public:
    enum                                // in m_Flags
    {
        MOVE_Run = 0x1,
        MOVE_Walk = 0x2,
        MOVE_SlowWalk = 0x4,
        MOVE_StepForward = 0x1000,
        MOVE_StepBackward = 0x2000,
        MOVE_StepLeft = 0x4000,
        MOVE_StepRight = 0x8000
    };

    cMoveParams(int Radius, int Unknown08, int MaxFall, unsigned int Flags, float ProximityThreshold, float Height,
        bool Unknown1C, int DoorStyle, int BeamTriggerStyle, const cObjectArray<cCarriedKey>* Keys); // Keys may be 0
    cMoveParams(const cMoveParams& Other);

    virtual void Serialize(FArchive& Ar);

    int m_Radius;                       // 0x04  the pawn's
    int Unknown08;                      // 0x08
    int m_MaxFall;                      // 0x0C  how far down it may drop on its way
    unsigned int m_Flags;               // 0x10
    float m_ProximityThreshold;         // 0x14  so near the destination it has arrived
    float m_Height;                     // 0x18  the pawn's
    bool Unknown1C;                     // 0x1C
    int m_DoorStyle;                    // 0x20  1: no closed doors, 2: all, else those it has the key for
    int m_BeamTriggerStyle;             // 0x24
    cObjectArray<cCarriedKey> m_Keys;   // 0x28
};

#endif // GAME_AI_CMOVEPARAMS_H
