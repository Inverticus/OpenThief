#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10A500E0
void APawn::Virtual95(int ItemIndex)
{
    Extra(this)->SetIntProperty(PROP_CurrentItemIndex, ItemIndex);
}
