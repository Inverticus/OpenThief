#ifndef GAME_CONVERSATION_CCONVERSATIONCAST_H
#define GAME_CONVERSATION_CCONVERSATIONCAST_H

#include "Core/Core.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"

class AActor;
class cConversation;

struct cActorPlane
{
    cActorPlane() {}
    cActorPlane(const FVector& Normal, float Distance) : m_Normal(Normal), m_Distance(Distance) {}
    cActorPlane(const cActorPlane& Other) : m_Normal(Other.m_Normal), m_Distance(Other.m_Distance) {}

    FVector m_Normal;                   // 0x00
    float m_Distance;                   // 0x0C, of the plane from the origin
};

// Two actors of a conversation, and the upright plane both stand on.
struct cActorPair
{
    cActorPair() : m_First(0), m_Second(0) {}

    AActor* m_First;                    // 0x00
    AActor* m_Second;                   // 0x04
    cActorPlane m_Plane;                     // 0x08
};

// The actors that take part in the conversation being played, looked up when it starts.
class cConversationCast
{
public:
    cConversationCast();
    virtual ~cConversationCast();
    virtual void Resolve(cConversation* Conversation, int Unknown0, int Unknown1, int Flags);
    virtual cActorPlane GetPlane(AActor* A, AActor* B); // through the two, all 0 when they are no pair
    virtual AActor* FindByName(const cString& ClassName, int Unknown); // the actor of that class
    virtual cPtrArray<AActor>* GetActors();
    virtual FVector GetCenter();        // the average of where they are

    cPtrArray<AActor> m_Actors;         // 0x04
    cObjectArray<cActorPair> m_Pairs;   // 0x10, each with each
};

#endif // GAME_CONVERSATION_CCONVERSATIONCAST_H
