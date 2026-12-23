// Game/cTagVocabulary.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Game/cTagVocabulary.h"
#include <string>

class Class_10C62D90_Member
{
public:
    UNKNOWN_VIRTUALS(0, 5);
    virtual void Virtual5(int A) = 0;
    UNKNOWN_VIRTUALS(6, 42);
    virtual void Virtual48(int A) = 0;
};

struct Struct_10C62D90
{
    char Unknown00[8];
    Class_10C62D90_Member* Unknown08;
};

// FUNCTION: 0x10C62D70 ?GetSlot@cTagVocabulary@@UAEPAHH@Z
int* cTagVocabulary::GetSlot(int Index)
{
    if (Index < 0 || Index >= 6)
        Index = 0;
    return &m_Slots[Index];
}

// FUNCTION: 0x10C62D90 ?Apply@cTagVocabulary@@UAEXPAPAUStruct_10C62D90@@H@Z
void cTagVocabulary::Apply(Struct_10C62D90** P, int B)
{
    (*P)->Unknown08->Virtual48(B);
    (*P)->Unknown08->Virtual5(m_Index);
}

// FUNCTION: 0x10C635A0 ?SetString@cTagVocabulary@@UAEXABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
void cTagVocabulary::SetString(const std::string& A)
{
    m_Text = A;
}
