#include "Game/UI/cActorWindow.h"

#include "Game/Core/cEngineSystems.h"
#include "Game/UI/cWindowManager.h"
#include "Game/World/ActorExtra.h"
#include "Game/World/SpawnActor.h"
#include "Game/World/cRigidAttachmentManager.h"

// FUNCTION: 0x109E5740
void cActorWindow::GetActors(cPtrArray<AActor>* Actors)
{
    Actors->Append(m_Actor);
}

// FUNCTION: 0x10A51100
UClass* cActorWindow::FindActorClass(const cString& Name)
{
    return FindClassByName(&Name);
}

// FUNCTION: 0x10A51110
void cActorWindow::Draw()
{
    if (!m_Actor)
        SelectActor();
}

// FUNCTION: 0x10A51130
void cActorWindow::OnStateChanged(int State)
{
    SelectActor();
}

// Emitters move to the overlay while they show, and are never drawn with the world.
// FUNCTION: 0x10A51200
void cActorWindow::OnVisibilityChanged(bool Visible)
{
    if (m_Actors[GetState()])
    {
        AActor* Actor = m_Actors[GetState()];
        Actor->bShouldNotTick = !Visible;
        if (m_Actors[GetState()]->IsA(AEmitter::StaticClass()))
        {
            AEmitter* Emitter = (AEmitter*)m_Actors[GetState()];
            if (Emitter)
            {
                if (Visible)
                    Emitter->InOverlay = 1;
                else
                    Emitter->InOverlay = 0;
            }
            Extra(m_Actors[GetState()])->SetIntProperty(PROP_Hidden, 1);
        }
    }
}

// FUNCTION: 0x10A514E0
void cActorWindow::DeleteActor(int State)
{
    if (m_Actors[State])
    {
        if (m_Actor == m_Actors[State])
            m_Actor = 0;
        GWindowManager->DeleteActor(m_Actors[State]);
        m_Actors[State] = 0;
    }
}

// FUNCTION: 0x10A51530
void cActorWindow::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_ActorDeleted)
    {
        for (int i = 0; i < m_Actors.m_Count; i++)
        {
            if (m_Actors[i] && m_Actors[i] == Sender)
            {
                if (m_Actor == m_Actors[i])
                    m_Actor = 0;
                m_Actors[i] = 0;
            }
        }
    }
}

template <class T> inline void AppendFlesh(cPtrArray<T>* Array, T* Item)
{
    if (Item)
        Array->Append(Item);
}

// FUNCTION: 0x10A51830
void cActorWindow::GetFlesh(cPtrArray<cSceneObject>* Objects, cPtrArray<cSceneLight>* Lights)
{
    if (m_Actor)
    {
        if (Objects)
            AppendFlesh(Objects, (cSceneObject*)m_Actor->m_FleshObject);
        if (Lights)
            AppendFlesh(Lights, (cSceneLight*)m_Actor->m_FleshLight);

        cPtrArray<cLink> Attachments;
        GEngineSystems->m_RigidAttachments->GetAttachments(m_Actor, &Attachments);
        for (int i = 0; i < Attachments.m_Count; i++)
        {
            AActor* Attached = (AActor*)Attachments[i]->GetTo();
            if (Objects)
                AppendFlesh(Objects, (cSceneObject*)Attached->m_FleshObject);
            if (Lights)
                AppendFlesh(Lights, (cSceneLight*)Attached->m_FleshLight);
        }
    }
}

// A state without an actor class of its own shows the first actor.
// FUNCTION: 0x10A519A0
void cActorWindow::SelectActor()
{
    int State = GetState();
    int Count = State + 1;
    if (m_Actors.m_Count < Count)
        m_Actors.SetCount(Count);
    if (m_ActorClasses.m_Count < Count)
        m_ActorClasses.SetCount(Count);
    if (State < 0 || State >= GetStateCount() || !m_ActorClasses[State])
        State = 0;
    if (!m_Actors[State])
        SpawnActor(State);
    AActor* OldActor = m_Actor;
    m_Actor = m_Actors[State];
    if (OldActor != m_Actor)
        Refresh(false);
}

// FUNCTION: 0x10A51A40
void cActorWindow::SetActorClass(int State, UClass* Class)
{
    if (State < 0)
        return;
    if (State >= GetStateCount())
        return;
    int Count = State + 1;
    if (m_Actors.m_Count < Count)
        m_Actors.SetCount(Count);
    if (m_ActorClasses.m_Count < Count)
        m_ActorClasses.SetCount(Count);
    m_ActorClasses[State] = Class;
    DeleteActor(State);
}
