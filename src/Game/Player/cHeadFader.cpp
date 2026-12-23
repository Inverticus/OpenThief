#include "Game/Player/cHeadFader.h"

// FUNCTION: 0x10ABFA30
void cHeadFader::Update(AActor* Pawn, FVector* CameraLocation, float DeltaTime)
{
    if (IsHeadVisibleFrom(Pawn, CameraLocation))
    {
        if (!m_Visible)
        {
            m_Visible = true;
            float Alpha = 1.0f;
            m_Fade.m_Interpolator.Start(&m_Alpha, &Alpha, 0.25f);
        }
    }
    else if (m_Visible)
    {
        m_Visible = false;
        float Alpha = 0.0f;
        m_Fade.m_Interpolator.Start(&m_Alpha, &Alpha, 0.25f);
    }

    if (!m_Fade.IsFinished())
    {
        m_Fade.Update(DeltaTime);
        float Alpha = m_Fade.GetValue();
        if (m_Alpha != Alpha)
        {
            m_Alpha = Alpha;
            FadeMaterials(Pawn);
            FadeAttachments(Pawn);
        }
    }
}

// FUNCTION: 0x10ABFB00
void cHeadFader::SetVisible(AActor* Pawn, bool Visible)
{
    m_Fade.m_Interpolator.Snap(&m_Alpha, Visible ? 1.0f : 0.0f);
    m_Visible = Visible;
    FadeMaterials(Pawn);
    FadeAttachments(Pawn);
}

// FUNCTION: 0x10ABFB50
void cHeadFader::SetVisibleFrom(AActor* Pawn, FVector* CameraLocation)
{
    bool Visible = IsHeadVisibleFrom(Pawn, CameraLocation);
    float NewAlpha = Visible ? 1.0f : 0.0f;
    float* Alpha = &m_Alpha;
    *Alpha = NewAlpha;
    m_Visible = Visible;
    cFloatInterpolator* Interpolator = &m_Fade.m_Interpolator;
    Interpolator->Start(Alpha, Alpha, 0.0f);
    m_Visible = Visible;
    FadeMaterials(Pawn);
    FadeAttachments(Pawn);
}
