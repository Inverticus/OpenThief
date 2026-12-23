#include "Game/UI/cActorBillboardTextWindow.h"

#include <math.h>

#include "Game/Animation/BoneCoords.h"
#include "Game/Core/Config.h"
#include "Game/World/FindActorOfClass.h"
#include "Game/World/SpawnActor.h"

// The short functions of cTextWindow and cBorderWindow are in their headers.
// FUNCTION: 0x10A56AA0 ?GetBorderWidth@cBorderWindow@@UAEMXZ
// FUNCTION: 0x10A56AB0 ?SetAutoSizeWidth@cTextWindow@@UAEXH@Z
// FUNCTION: 0x10A56AD0 ?GetAutoSizeWidth@cTextWindow@@UAEHXZ
// FUNCTION: 0x10A56AE0 ?SetAutoSizeHeight@cTextWindow@@UAEXH@Z
// FUNCTION: 0x10A56B00 ?GetAutoSizeHeight@cTextWindow@@UAEHXZ
// FUNCTION: 0x10A56B10 ?SetBorderWidth@cTextWindow@@UAEXM@Z
// FUNCTION: 0x10A56B40 ?SetText@cTextWindow@@UAEXABVFString@@@Z
// FUNCTION: 0x10A56B70 ?GetText@cTextWindow@@UAE?AVFString@@XZ
// FUNCTION: 0x10A56BA0 ?SetFont@cTextWindow@@UAEXPAVcFont@@@Z
// FUNCTION: 0x10A56BC0 ?GetFont@cTextWindow@@UAEPAVcFont@@XZ
// FUNCTION: 0x10A56BD0 ?GetTextColor@cTextWindow@@UAE?AUcColor@@XZ
// FUNCTION: 0x10A56BE0 ?GetTextShadowColor@cTextWindow@@UAE?AUcColor@@XZ
// FUNCTION: 0x10A56BF0 ?GetAlignment@cTextWindow@@UAEXPAH0@Z
// FUNCTION: 0x10A56C10 ?SetAlignment@cTextWindow@@UAEXHH@Z
// FUNCTION: 0x10A56C30 ?GetFirstLine@cTextWindow@@UAEHXZ
// FUNCTION: 0x10A56C40 ?SetFirstLine@cTextWindow@@UAEXH@Z
// FUNCTION: 0x10A56C50 ?GetContentPosition@cBorderWindow@@UAE?AVFVector@@XZ
// FUNCTION: 0x10A56C90 ?SetSize@cTextWindow@@UAEXABVFVector@@@Z
// FUNCTION: 0x10A572C0 ?GetFlesh@cBorderWindow@@UAEXPAV?$cPtrArray@VcSceneObject@@@@PAV?$cPtrArray@VcSceneLight@@@@@Z

inline float GetLength(const FVector& Vector)
{
    return sqrtf(Vector.X * Vector.X + Vector.Y * Vector.Y + Vector.Z * Vector.Z);
}

// FUNCTION: 0x10A569E0
cActorBillboardTextWindow::~cActorBillboardTextWindow()
{
}

// FUNCTION: 0x10A57050
cActorBillboardTextWindow::cActorBillboardTextWindow()
    : m_BoneName("CENTER"),
      m_Actor(0),
      m_Bone(BONE_Center),
      m_TopLeftBone(-1),
      m_BottomRightBone(-1),
      m_OffsetX(0.0f),
      m_OffsetY(0.0f)
{
}

// FUNCTION: 0x10A570E0 ??_GcActorBillboardTextWindow@@UAEPAXI@Z

// FUNCTION: 0x10A57100
void cActorBillboardTextWindow::Draw()
{
    if (!m_Actor)
    {
        if (!(m_ActorClass.GetLength() > 0))
            return;
        SetActor(FindActorOfClass(FindClassByName(&m_ActorClass)), m_BonePrefix);
    }

    if (IsVisible())
    {
        FVector Position = m_Position;
        if (m_BonePrefix.GetLength() > 0)
        {
            FVector Size = m_Size;
            GetCornersPlace(&Position, &Size);
            if (GetLength(m_Size - Size) > 1.0f)
                SetSize(Size);
        }
        else
        {
            // The place depends on the size, so that comes first.
            if (NeedsLayout())
            {
                UpdateLayout();
                if (m_LaidOutOnce)
                {
                    m_NeedsLayout = false;
                    m_LaidOutOnce = false;
                }
                else
                {
                    MakeBorder();
                    UpdateBatch();
                    m_LaidOutOnce = true;
                }
            }
            GetBonePlace(&Position);
        }

        if (GetLength(m_Position - Position) > 1.0f)
        {
            SetPosition(Position);
            MarkDirty();
        }
    }

    cTextWindow::Draw();
}

// FUNCTION: 0x10A57300
void cActorBillboardTextWindow::LoadConfig(const FString& File, const FString& Section)
{
    cTextWindow::LoadConfig(File, Section);

    if (m_AutoSizeWidth == 1 && m_AutoSizeHeight == 1
        && Config::Instance()->GetString(*Section, "HardpointBoundPrefix", &m_BonePrefix, *File))
    {
        m_AutoSizeWidth = 0;
        m_AutoSizeHeight = 0;
        m_PlacementX = WINPLACE_None;
        m_PlacementY = WINPLACE_None;
        m_InitialPosition = FVector(0.0f, 0.0f, 0.0f);
    }

    Config::Instance()->GetString(*Section, "ActorClassVisibleName", &m_ActorClass, *File);
    Config::Instance()->GetString(*Section, "BoneName", &m_BoneName, *File);
    m_BonePrefix = m_BoneName;
    Config::Instance()->GetFloat(*Section, "Offset_X", &m_OffsetX, *File);
    Config::Instance()->GetFloat(*Section, "Offset_Y", &m_OffsetY, *File);
}
