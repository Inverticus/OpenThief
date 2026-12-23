// Game/Unsorted_10B65E90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/Class_109E8930.h"
#include "Game/cDifficultyPane.h"
#include "Game/Struct_10B6C180.h"
#include "Game/WindowManager.h"
#include "Game/Class_10B66020.h"
#include "Game/Class_10A52A40.h"

extern WindowManager* GWindowManager;

class Class_10B65FD0_Unknown18C
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* A);
};

class Class_10B65FD0 : public Class_10A52A40
{
public:
    void SetSelected(Class_10A52A40_Member* A);

    char Unknown0C8[0xC4];
    Class_10B65FD0_Unknown18C* Unknown18C;
};

// FUNCTION: 0x10B65FD0 ?SetSelected@Class_10B65FD0@@QAEXPAVClass_10A52A40_Member@@@Z
void Class_10B65FD0::SetSelected(Class_10A52A40_Member* A)
{
    FUN_10a52a40(A);
    if (Unknown18C)
    {
        if (m_Selected)
            Unknown18C->Virtual102(A);
        else
            Unknown18C->Virtual56(0);
    }
}

// FUNCTION: 0x10B66020 ?FUN_10b66020@Class_10B66020@@QAEXXZ
void Class_10B66020::FUN_10b66020()
{
    Virtual56(0);
    Virtual113();
    GWindowManager->FUN_109e8930(this);
    m_DifficultyPane->SetData(&m_Data);
}
