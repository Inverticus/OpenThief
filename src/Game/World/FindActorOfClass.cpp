#include "Game/World/FindActorOfClass.h"

#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"
#include "Game/Core/cObjectIterator.h"

inline bool IsAlive(UObject* Object)
{
    return !(Object->ObjectFlags & RF_Destroyed);
}

inline bool IsOfKind(UObject* Object, UClass* Class)
{
    return ObjectVirtuals(Object)->IsOfClass(Class) == 1;
}

// FUNCTION: 0x10A4BF00
AActor* FindActorOfClass(UClass* Class)
{
    for (cClassIterator<AActor> It; It.IsValid(); It.Next())
    {
        bool Alive = IsAlive(It.GetObject());
        bool Matches = IsOfKind(It.GetObject(), Class);
        if (Alive & Matches)
            return (AActor*)It.GetObject();
    }
    return 0;
}
