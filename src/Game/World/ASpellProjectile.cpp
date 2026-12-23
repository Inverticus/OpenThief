#include "T3Game/T3GameClasses.h"
#include "Game/World/Class_10ABD7F0.h"

// FUNCTION: 0x10ABD7F0
void ASpellProjectile::Destroy()
{
    Class_10ABD7F0*& Object = (Class_10ABD7F0*&)pad;
    if (Object)
    {
        delete Object;
        Object = 0;
    }
    AActor::Destroy();
}
