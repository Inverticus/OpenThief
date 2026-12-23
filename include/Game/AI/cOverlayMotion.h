#ifndef GAME_AI_COVERLAYMOTION_H
#define GAME_AI_COVERLAYMOTION_H

#include "Core/Core.h"

class FArchive;

// A motion that plays on top of the queued ones, from one bone down, fading in and out.
struct cOverlayMotion
{
    void Serialize(FArchive& Ar);

    int m_Motion;                       // 0x00
    float m_BlendInTime;                // 0x04
    float m_BlendOutTime;               // 0x08
    FName m_Bone;                       // 0x0C
    int m_Channel;                      // 0x10, of the mesh
    bool m_BlendingOut;                 // 0x14
    int m_Anim;                         // 0x18
    FName m_AnimName;                   // 0x1C
};

#endif // GAME_AI_COVERLAYMOTION_H
