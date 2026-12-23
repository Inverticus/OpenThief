// Game/cCombatBase_2.cpp: functions matched byte for byte, assembled by tools/agent/integrate.py.
// Declarations above the functions belong in include/ once they settle.
#include "Core/VTable.h"
#include "Core/Core.h"
#include "Game/Class_10BBB410.h"
#include "Game/Class_10BFF460.h"

class cCombatBase
{
public:
    UNKNOWN_VIRTUALS(0, 70);
    virtual FVector* GetLastKnownPosition();

    Class_10BBB410* Unknown04;
    char Unknown08[0x44];
    FVector m_LastKnownPosition;
};

// FUNCTION: 0x10BD86B0 ?GetLastKnownPosition@cCombatBase@@UAEPAVFVector@@XZ
FVector* cCombatBase::GetLastKnownPosition()
{
    Class_10BFF460* Obj = Unknown04->GetCurrent();
    if (!Obj)
        return &m_LastKnownPosition;
    m_LastKnownPosition = Obj->FUN_10bff360();
    return &m_LastKnownPosition;
}
