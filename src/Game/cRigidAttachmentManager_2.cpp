// Game/cRigidAttachmentManager_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"
#include "Core/Core.h"

class cRigidAttachmentManager
{
public:
    virtual void DispatchEvent(int Event, UObject* A, int B, int C);
    UNKNOWN_VIRTUALS(1, 19);
    virtual void Virtual20(UObject* A, int B, int C);
    virtual void Virtual21(UObject* A, int B, int C);
    virtual void Virtual22(UObject* A);
    virtual void Virtual23(UObject* A, int B, int C);
    virtual void Virtual24(UObject* A, int B, int C);
    virtual void Virtual25(UObject* A, int B, int C);
};

// FUNCTION: 0x10A7A830 ?DispatchEvent@cRigidAttachmentManager@@UAEXHPAVUObject@@HH@Z
void cRigidAttachmentManager::DispatchEvent(int Event, UObject* A, int B, int C)
{
    if (!A || A->GetClass()->ClassDefaultObject != A)
    {
        switch (Event)
        {
        case 3:
            Virtual20(A, B, C);
            break;
        case 4:
            Virtual21(A, B, C);
            break;
        case 36:
            Virtual22(A);
            break;
        case 1:
            Virtual23(A, B, C);
            break;
        case 42:
        case 43:
            Virtual24(A, B, C);
            break;
        case 5:
            Virtual25(A, B, C);
            break;
        }
    }
}
