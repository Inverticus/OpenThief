#ifndef GAME_RENDERING_CSCENENODE_H
#define GAME_RENDERING_CSCENENODE_H

#include "Core/CoreClasses.h"
#include "Game/Core/Matrix.h"

class AActor;

// What an object, a light and a camera of the scene share. It is only ever a base.
class __declspec(novtable) cSceneNode
{
public:
    // m_Kind
    enum { KIND_Light = 1, KIND_Camera = 2, KIND_Unknown3 = 3, KIND_Object = 4, KIND_Leaf = 5 };
    // m_Flags. A node with one of the two Hidden flags is hidden.
    enum { FLAG_Lit = 0x02, FLAG_Hidden08 = 0x08, FLAG_Shadows = 0x10, FLAG_Static = 0x20, FLAG_Hidden40 = 0x40 };
    // m_Changes: what happened since the last update
    enum { CHANGE_Added = 0x01, CHANGE_Unknown04 = 0x04, CHANGE_Unknown10 = 0x10, CHANGE_Unknown20 = 0x20 };

    cSceneNode() { Reset(); }
    virtual void Update(float DeltaTime) = 0; // the scene calls it for each object before it draws
    virtual void PrepareToDraw(float DeltaTime) = 0; // the renderer calls it for each object that is visible
    virtual bool IsVisible();           // whether it is not hidden
    virtual FVector GetCenter() = 0;
    virtual float GetRadius() = 0;

    void Reset();                       // at the origin, not hidden, with every change to handle

    FMatrix m_Transform;                // 0x04
    int m_Kind;                         // 0x44
    bool m_Visible;                     // 0x48, in the frame being drawn
    bool m_ShadowVisible;               // 0x49, the shadow it casts from some visible light
    int m_LastVisit;                    // 0x4C, the scene's m_Visit when it was last found
    int Unknown50;                      // 0x50
    AActor* m_Actor;                    // 0x54, the one it belongs to, or 0
    int m_Flags;                        // 0x58
    int m_Changes;                      // 0x5C
    int m_State;                        // 0x60
};

#endif // GAME_RENDERING_CSCENENODE_H
