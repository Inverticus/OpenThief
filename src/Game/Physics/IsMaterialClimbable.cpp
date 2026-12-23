#include "Game/Physics/cMaterialTable.h"
#include "Game/Physics/cPhysicsWorld.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10ABCD90
int IsMaterialClimbable(int Material)
{
    cMaterialEntry* Entry = GetMaterialTable()->GetEntry(Material);
    if (Entry)
    {
        int IsClimbable = 0;
        Entry->m_Properties->GetPropertyValue(PROP_IsClimbable, &IsClimbable);
        return IsClimbable;
    }
    return 0;
}
