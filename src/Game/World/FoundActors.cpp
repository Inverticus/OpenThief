#include "Game/World/FoundActors.h"

// FUNCTION: 0x10A48A50
void GetFoundActors(cPtrArray<Class_10A48A50_Item>* Found, cPtrArray<AActor>* Actors)
{
    Actors->m_Count = 0;
    for (int i = 0; i < Found->m_Count; i++)
    {
        AActor* Actor = (*Found)[i]->m_Actor;
        if (Actor)
            Actors->Append(Actor);
    }
}

// FUNCTION: 0x10A48AB0
void GetFoundActors(cPtrArray<Class_10A48AB0_Item>* Found, cPtrArray<AActor>* Actors)
{
    Actors->m_Count = 0;
    for (int i = 0; i < Found->m_Count; i++)
    {
        AActor* Actor = (*Found)[i]->m_Actor;
        if (Actor)
            Actors->Append(Actor);
    }
}
