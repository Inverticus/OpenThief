#ifndef GAME_PHYSICS_CCHARACTERBODY_H
#define GAME_PHYSICS_CCHARACTERBODY_H

#include "Core/VTable.h"
#include "Engine/EngineClasses.h"

// The physics of a pawn that walks: a shape that the game moves, rather than one that forces move.
class cCharacterBody
{
public:
    enum EBodyState
    {
        STATE_OnGround = 1,
        STATE_InAir = 3,
        STATE_Scripted = 6,             // the game places it: no gravity
        STATE_Climbing = 8
    };

    UNKNOWN_VIRTUALS(0, 18);
    virtual void SetState(int State, int Unknown1, int Unknown2);
    virtual void SetCrouched(int Crouched); // stays crouched where there is no room to stand up

    bool IsMoveBlocked(FVector* Move, int Unknown1);
    bool Teleport(const FVector& Location, int Unknown1);
    FVector FUN_10b4d620();             // Unknown0EC

    int Unknown004;
    char Unknown008[4];
    int m_State;                        // 0x0C, an EBodyState
    char Unknown010[4];
    FVector m_AnimMove;                 // 0x14, the way the pawn's animation moved it
    FVector Unknown020;
    FVector m_DesiredVelocity;          // 0x2C
    char Unknown038[4];
    float m_Acceleration;               // 0x3C
    FVector m_Gravity;                  // 0x40
    char Unknown04C[0xA0];
    FVector Unknown0EC;
    FVector m_ImpactVelocity;           // 0xF8, when it last hit the ground
    bool m_Crouched;                    // 0x104
    char Unknown105[3];
    FVector Unknown108;
    bool Unknown114;
    char Unknown115[3];
    float m_EyeHeight;                  // 0x118
};

// What AActor::m_physicsObjectPadding points to: the physics of one actor.
class cPhysicsObject
{
public:
    UNKNOWN_VIRTUALS(0, 6);
    virtual cCharacterBody* GetCharacterBody();
    UNKNOWN_VIRTUALS(7, 1);
    virtual cCharacterBody* Virtual8(); // another way to its body; may answer 0
    UNKNOWN_VIRTUALS(9, 8);
    virtual void Virtual17();           // after a scripted animation
};

inline cPhysicsObject* GetPhysicsObject(AActor* Actor)
{
    return (cPhysicsObject*)Actor->m_physicsObjectPadding;
}

#endif // GAME_PHYSICS_CCHARACTERBODY_H
