// Game/Unsorted_10B2EEA0.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Game/cCountLabel.h"
#include "Game/Struct_10B2E690.h"
#include "Game/Class_10B2E690.h"
#include "Game/Class_10B2EEA0.h"

struct Struct_10B16860;

// Ion Storm's placement new (0x10905C10).
void* operator new(unsigned int Size, const int& Tag, int A, int B, int C, int D);

class Class_10B2EEA0_Unknown118
{
public:
    UNKNOWN_VIRTUALS(0, 17);
    virtual const Struct_10B2E690& Virtual17();
    UNKNOWN_VIRTUALS(18, 60);
    virtual void Virtual78(Class_10B2E690* Obj);
};

class Class_10B2EEA0_Unknown11C
{
public:
    UNKNOWN_VIRTUALS(0, 17);
    virtual const Struct_10B2E690& Virtual17();
    UNKNOWN_VIRTUALS(18, 60);
    virtual void Virtual78(Class_10B2E690* Obj);
};

// FUNCTION: 0x10B2EEA0 ?MoveTo@Class_10B2EEA0@@QAEXPAUStruct_10B16860@@M@Z
void Class_10B2EEA0::MoveTo(Struct_10B16860* A, float M)
{
    if (Unknown149)
    {
        if (Unknown11C)
        {
            Class_10B2E690* Obj = new(0, 0, 0, 0, 0) Class_10B2E690;
            Obj->Init(Unknown11C->Virtual17(), *(const Struct_10B2E690*)A, *(int*)&M);
            Unknown11C->Virtual78(Obj);
        }
    }
    else
    {
        if (Unknown118)
        {
            Class_10B2E690* Obj = new(0, 0, 0, 0, 0) Class_10B2E690;
            Obj->Init(Unknown118->Virtual17(), *(const Struct_10B2E690*)A, *(int*)&M);
            Unknown118->Virtual78(Obj);
        }
    }
}

// FUNCTION: 0x10B2F6A0 ?SetHideCount@cCountLabel@@QAEXE@Z
void cCountLabel::SetHideCount(unsigned char param)
{
    m_HideCount = param;
    RefreshLabel();
}
