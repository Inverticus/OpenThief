#include "Game/Conversation/cConversationCast.h"

#include "Game/Core/CoreExtra.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x10AAB680
cActorPlane cConversationCast::GetPlane(AActor* A, AActor* B)
{
    for (int i = 0; i < m_Pairs.m_Count; i++)
    {
        if ((m_Pairs[i].m_First == A || m_Pairs[i].m_Second == A)
            && (m_Pairs[i].m_First == B || m_Pairs[i].m_Second == B))
            return m_Pairs[i].m_Plane;
    }
    return cActorPlane(FVector(0.0f, 0.0f, 0.0f), 0.0f);
}

// FUNCTION: 0x10AAB730
FVector cConversationCast::GetCenter()
{
    FVector Sum(0.0f, 0.0f, 0.0f);
    for (int i = 0; i < m_Actors.m_Count; i++)
        Sum += Virtuals(m_Actors[i])->Virtual86();
    return Sum * (1.0f / m_Actors.m_Count);
}

// FUNCTION: 0x10AAB7D0 ?SetCount@?$cObjectArray@UcActorPair@@@@QAEXH@Z
template void cObjectArray<cActorPair>::SetCount(int Count);

// FUNCTION: 0x10AAB8B0
cConversationCast::cConversationCast()
{
}

// FUNCTION: 0x10AAB8D0
cConversationCast::~cConversationCast()
{
}

// FUNCTION: 0x10AAB970
AActor* cConversationCast::FindByName(const cString& ClassName, int Unknown)
{
    for (int i = 0; i < m_Actors.m_Count; i++)
    {
        if (strcmp(*ClassName, TextOf(ObjectVirtuals(m_Actors[i]->GetClass())->GetNameString())) == 0)
            return m_Actors[i];
    }
    return 0;
}

// FUNCTION: 0x10AABA30 ??_GcConversationCast@@UAEPAXI@Z

cPtrArray<AActor>* cConversationCast::GetActors()
{
    return &m_Actors;
}
