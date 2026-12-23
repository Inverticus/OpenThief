// Game/Unsorted_10A5D430_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E8930.h"
#include "Game/WindowManager.h"

class cTextWindow
{
public:
    virtual void Virtual0();
    virtual bool HandleKey(int A, int B, bool C);

    char Unknown04[0x1b4];
};

class Class_10E696A8 : public cTextWindow
{
public:
    virtual bool HandleKey(int A, int B, bool C);

    int Unknown1b8;
    int Unknown1bc;
    int Unknown1c0;
};

extern WindowManager* GWindowManager;

class Class_10E7FB08
{
public:
    UNKNOWN_VIRTUALS(0, 131);
    virtual void Virtual131();

    void FUN_10a5d460();
};

// FUNCTION: 0x10A5D430 ?HandleKey@Class_10E696A8@@UAE_NHH_N@Z
bool Class_10E696A8::HandleKey(int A, int B, bool C)
{
    if (Unknown1b8 == 0 && Unknown1bc == 0 && Unknown1c0 == 0)
        return true;
    return cTextWindow::HandleKey(A, B, C);
}

// FUNCTION: 0x10A5D460 ?FUN_10a5d460@Class_10E7FB08@@QAEXXZ
void Class_10E7FB08::FUN_10a5d460()
{
    Virtual131();
    GWindowManager->FUN_109e8930(this);
}
