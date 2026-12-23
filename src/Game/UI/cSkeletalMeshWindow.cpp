#include "Game/UI/cSkeletalMeshWindow.h"

#include "Game/Animation/UMesh.h"
#include "Game/Animation/USkeletalMeshInstance.h"
#include "Game/UI/cWindowManager.h"
#include "Game/World/ActorExtra.h"

// FUNCTION: 0x109E3630
cSkeletalMeshWindow::cSkeletalMeshWindow()
{
}

// FUNCTION: 0x10A50DE0
void cSkeletalMeshWindow::LoadConfig(const FString& File, const FString& Section)
{
    cActorWindow::LoadConfig(File, Section);
}

// FUNCTION: 0x10A50DF0
void cSkeletalMeshWindow::HandleEvent(int Message, UObject* Sender, cMessageKey* Key, void* Data)
{
    if (Message == MSG_AnimEnded)
        OnAnimationEnded(0);
}

// FUNCTION: 0x10A50E10
void cSkeletalMeshWindow::StopAnimation()
{
    if (m_Actor)
    {
        UMesh* Mesh = Extra(m_Actor)->GetMesh();
        if (Mesh)
        {
            UMeshInstance* Instance = Mesh->MeshGetInstance(m_Actor);
            if (Instance)
                Instance->StopAnimating();
        }
    }
}

// FUNCTION: 0x10A50F10
void cSkeletalMeshWindow::PlayAnimation(const cString& Name, float Rate, int)
{
    if (m_Actor)
    {
        UMesh* Mesh = Extra(m_Actor)->GetMesh();
        if (Mesh)
        {
            int Paused = GWindowManager->m_PauseRequested;
            USkeletalMeshInstance* Instance = Cast<USkeletalMeshInstance>(Mesh->MeshGetInstance(m_Actor));
            if (Instance)
                Instance->SetUpdatesWhilePaused(Paused);
            ((cActorVirtuals*)m_Actor)->PlayAnim(0, FName(*Name), Rate, 0, 0, 0, 1.0f);
        }
    }
}

// FUNCTION: 0x10A50FB0
void cSkeletalMeshWindow::ShowAnimationFrame(const cString& Name, float Frame)
{
    if (m_Actor)
    {
        UMeshInstance* Instance = Extra(m_Actor)->GetMesh()->MeshGetInstance(m_Actor);
        Instance->SetAnimPose(FName(*Name), Frame, 0);
    }
}
