#include "Game/UI/cWindow.h"

// A window that faded out to less than this is hidden.
const float GMinVisibleAlpha = 0.1f;

// FUNCTION: 0x10A51D90
void cWindow::DeletePositionMotion()
{
    delete m_PositionMotion;
    m_PositionMotion = 0;
}

// FUNCTION: 0x10A51DB0
void cWindow::DeleteRotationMotion()
{
    delete m_RotationMotion;
    m_RotationMotion = 0;
}

// FUNCTION: 0x10A51DD0
void cWindow::DeleteScaleMotion()
{
    delete m_ScaleMotion;
    m_ScaleMotion = 0;
}

// FUNCTION: 0x10A52950
void cWindow::FinishPositionMotion()
{
    if (m_PositionMotion)
        m_PositionMotion->Finish();
    DeletePositionMotion();
}

// FUNCTION: 0x10A52980
void cWindow::FinishRotationMotion()
{
    if (m_RotationMotion)
        m_RotationMotion->Finish();
    DeleteRotationMotion();
}

// FUNCTION: 0x10A529B0
void cWindow::FinishScaleMotion()
{
    if (m_ScaleMotion)
        m_ScaleMotion->Finish();
    DeleteScaleMotion();
}

// FUNCTION: 0x10A53A00
void cWindow::UpdateMotions(float DeltaTime)
{
    if (m_PositionMotion)
    {
        if (m_PositionMotion->IsFinished())
            DeletePositionMotion();
        else
            m_PositionMotion->Update(DeltaTime);
    }
    if (m_RotationMotion)
    {
        if (m_RotationMotion->IsFinished())
            DeleteRotationMotion();
        else
            m_RotationMotion->Update(DeltaTime);
    }
    if (m_ScaleMotion)
    {
        if (m_ScaleMotion->IsFinished())
            DeleteScaleMotion();
        else
            m_ScaleMotion->Update(DeltaTime);
    }
    if (m_FadeMotion)
    {
        if (m_FadeMotion->IsFinished())
        {
            if (m_Alpha <= GMinVisibleAlpha)
                SetVisibility(WINVIS_Hidden);
            delete m_FadeMotion;
            m_FadeMotion = 0;
        }
        else
            m_FadeMotion->Update(DeltaTime);
    }
}
