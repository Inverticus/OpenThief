#ifndef GAME_RENDERING_CLASS_10E6D52C_H
#define GAME_RENDERING_CLASS_10E6D52C_H

#include "Game/Core/cRefPtr.h"
#include "Game/Core/cString.h"

// The diagnostic "uncatactors": it makes the uncategorized static meshes flash.
class Class_10E6D52C : public cRefCounted
{
public:
    Class_10E6D52C();
    virtual void FUN_10aa4af0();           // draws them
    virtual cString GetDescription();
    virtual cString GetTypeName();
    virtual void Virtual6() {}

    int m_RefCount;                     // 0x04, cRefCounted's
    int m_Frame;                        // 0x08, even or odd, for the two colors
};

#endif // GAME_RENDERING_CLASS_10E6D52C_H
