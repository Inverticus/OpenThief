#ifndef GAME_RENDERING_CSHADERMGR_H
#define GAME_RENDERING_CSHADERMGR_H

#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"

// A shader that the manager has loaded.
struct cShaderEntry
{
    cString m_Name;                     // 0x00
    unsigned long m_Handle;             // 0x04, the device's, 0 once deleted
    int m_Type;                         // 0x08, a cShaderMgr::TYPE_ value
    int Unknown0C;                      // 0x0C
};

// The vertex and pixel shaders of the game, each loaded once.
class cShaderMgr
{
public:
    // cShaderEntry::m_Type
    enum { TYPE_Vertex = 0, TYPE_Pixel = 1 };

    bool DeleteShaders();               // from the device; always true
    unsigned long Find(const cString* Name, int Unknown, int Type); // 0 when it is not loaded

    cObjectArray<cShaderEntry> m_Shaders; // 0x00
};

#endif // GAME_RENDERING_CSHADERMGR_H
