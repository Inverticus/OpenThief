#include "Game/World/CopySkin.h"

#include "Game/World/ActorExtra.h"
#include "Game/World/Class_10970890.h"

// FUNCTION: 0x10A482C0
bool CopySkin(AActor* From, AActor* To)
{
    if (From && To && From->GetClass() == To->GetClass())
    {
        Class_10970890* FromMesh = Extra(From)->GetStaticMesh();
        Class_10970890* ToMesh = Extra(To)->GetStaticMesh();
        if (FromMesh && ToMesh)
        {
            ToMesh->ApplySkin(To, FromMesh->Unknown5C);
            return true;
        }
    }
    return false;
}
