// Game/Unsorted_10937520_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_10937790.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 40);
    virtual long __stdcall SetViewport(const void* Viewport);
};

extern IDirect3DDevice8* GDirect3DDevice8;

// FUNCTION: 0x10937790 ?FUN_10937790@Class_10937790@@QAEXXZ
void Class_10937790::FUN_10937790()
{
    GDirect3DDevice8->SetViewport(&m_Viewport);
    SetTransforms(&m_Projection, &m_View, &m_World);
}
