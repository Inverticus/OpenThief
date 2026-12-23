// Game/cOptionsWindow_3.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cString.h"

class Object_10B56210;

struct Struct_10B45D10;

void FUN_10a4fb00(cString& Label, int A);

class cOptionsWindow
{
public:
    virtual void Virtual0();
    virtual bool FUN_10b56210(int A, int B, int C);
    UNKNOWN_VIRTUALS(2, 54);
    virtual void FUN_10b57cb0(int A);
    UNKNOWN_VIRTUALS(57, 57);
    virtual void FUN_10b56c00();
    virtual void Virtual115();

    void Close();
    void SaveAndClose();
    void FUN_10b45af0(int A);
    void FUN_10b56980();
    void CancelAndClose();

    char Unknown04[0x154];
    Struct_10B45D10* Unknown158;
    char Pad15C[0x74];
    Object_10B56210* Unknown1D0;
    int Unknown1D4;
};

// FUNCTION: 0x10B56C00 ?FUN_10b56c00@cOptionsWindow@@UAEXXZ
void cOptionsWindow::FUN_10b56c00()
{
    {
        cString Label("Game");
        FUN_10a4fb00(Label, 0);
    }
    FUN_10b56980();
}
