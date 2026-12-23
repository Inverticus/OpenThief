// Game/Unsorted_10936890_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/D3DVIEWPORT8.h"
#include "Game/Class_10936A40.h"

class IDirect3DDevice8
{
public:
    UNKNOWN_VIRTUALS(0, 40);
    virtual long __stdcall SetViewport(const D3DVIEWPORT8* Viewport);
};

extern IDirect3DDevice8* GDirect3DDevice8;

// FUNCTION: 0x10936A40 ?ApplyViewport@Class_10936A40@@QAEXXZ
void Class_10936A40::ApplyViewport()
{
    GDirect3DDevice8->SetViewport(&Viewport);
}
