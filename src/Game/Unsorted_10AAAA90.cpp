// Game/Unsorted_10AAAA90.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10905A90_Member.h"
#include "Game/Class_10AAAA90.h"
#include "Game/Class_10AAACB0_Param.h"
#include "Game/cString.h"

Class_10905A90_Member* GetAllocator();

class cConNoteEvent
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    virtual void Virtual3();
    virtual int CopyFrom(Class_10AAACB0_Param* Src);

    cString Unknown04;
    cString m_Note;
};

extern const char DAT_10e47660[];

class Class_10AAAA90_Param
{
public:
    virtual void Virtual0();
    virtual void Virtual1();
    virtual void Virtual2();
    UNKNOWN_VIRTUALS(3, 108);
    virtual void Virtual111(int A, const FString& Text, int C, int D);
};

// FUNCTION: 0x10AAAA90 ?FUN_10aaaa90@Class_10AAAA90@@QAEHHPAVClass_10AAAA90_Param@@H@Z
int Class_10AAAA90::FUN_10aaaa90(int A, Class_10AAAA90_Param* Obj, int C)
{
    Obj->Virtual111(A, FString(Unknown08 ? Unknown08 : DAT_10e47660), C, -1);
    return 1;
}

// FUNCTION: 0x10AAACB0 ?CopyFrom@cConNoteEvent@@UAEHPAVClass_10AAACB0_Param@@@Z
int cConNoteEvent::CopyFrom(Class_10AAACB0_Param* Src)
{
    Unknown04 = Src->Virtual2();
    m_Note = Src->Virtual2();
    return 1;
}
