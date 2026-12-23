// Game/cMotionControllerAnim_20.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.

#include "Core/VTable.h"

class cIntArray
{
public:
    void SetCount(int NewCount);

    void Append(int Item)
    {
        int Index = Unknown00;
        SetCount(Index + 1);
        Unknown08[Index] = Item;
    }

    int Unknown00;
    int m_CapacityBytes;
    int* Unknown08;
};

class cMotionControllerAnim
{
public:
    UNKNOWN_VIRTUALS(0, 18);
    virtual void AddMotionCallback(int Item);

    char Unknown04[0x134];
    cIntArray m_MotionCallbacks;
};

// FUNCTION: 0x10C32AF0 ?AddMotionCallback@cMotionControllerAnim@@UAEXH@Z
void cMotionControllerAnim::AddMotionCallback(int Item)
{
    for (int i = 0; i < m_MotionCallbacks.Unknown00; i++)
    {
        if (m_MotionCallbacks.Unknown08[i] == Item)
            return;
    }
    m_MotionCallbacks.Append(Item);
}
