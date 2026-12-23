#include "Game/UI/cActorWindow.h"

// FUNCTION: 0x109E5740
void cActorWindow::GetActors(cPtrArray<AActor>* Actors)
{
    Actors->Append(m_Actor);
}
