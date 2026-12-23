#include "Game/Triggers/cInventoryCountCondition.h"

// FUNCTION: 0x10B352E0
void cInventoryCountCondition::StartListening()
{
    GMessageRouter->Register(this, MSG_InventoryCountChanged, ANY_SENDER, ANY_KEY);
}
