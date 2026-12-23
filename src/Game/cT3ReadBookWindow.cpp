// Game/cT3ReadBookWindow.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/Class_10A52A40.h"
#include "Game/cT3ReadBookWindow.h"
#include "Game/Class_1090A780.h"
#include "Game/Class_10B26930.h"
#include "Game/Class_10B27FD0.h"
#include "Game/Class_10B32D60.h"
#include "Game/Class_10E7AD44.h"
#include "Game/Class_10E7B89C.h"
#include "Game/Class_10E7C380.h"
#include "Game/Class_10E7C38C.h"
#include "Game/Class_10E7C3B0.h"
#include "Game/Class_10E7C3BC.h"
#include "Game/Class_10E7C3C8.h"
#include "Game/Class_10E7C3D4.h"
#include "Game/Class_10E7C3E0.h"
#include "Game/Class_10E7C404.h"
#include "Game/Class_10E7C410.h"
#include "Game/Class_10E7C41C.h"

class Class_10A52A40_Member;

class Class_10B2F900_Unknown130
{
public:
    UNKNOWN_VIRTUALS(0, 56);
    virtual void Virtual56(int A);
    UNKNOWN_VIRTUALS(57, 45);
    virtual void Virtual102(Class_10A52A40_Member* P);
};

// FUNCTION: 0x10B2F8F0 ?FUN_10b2f8f0@cT3ReadBookWindow@@QAEXH@Z
void cT3ReadBookWindow::FUN_10b2f8f0(int p1)
{
    Field150 = 1;
}

// FUNCTION: 0x10B2F900 ?FUN_10b2f900@cT3ReadBookWindow@@QAEXPAVClass_10A52A40_Member@@@Z
void cT3ReadBookWindow::FUN_10b2f900(Class_10A52A40_Member* P)
{
    FUN_10a52a40(P);
    if (Unknown130)
    {
        if (m_Selected)
            Unknown130->Virtual102(P);
        else
            Unknown130->Virtual56(0);
    }
}
