#include "Game/UI/cSaveLoadPopUps.h"

#include "Game/UI/cT3PopupWindow.h"
#include "Game/UI/cT3WindowManager.h"

// What each ESaveLoadPopUp says.
struct cSaveLoadPopUpText
{
    const char* m_Text;                 // unless Start gives one
    const char* m_Title;
    bool m_OkButton;
    float m_MinTime;                    // seconds it stays up at least, or 0
};

static cSaveLoadPopUpText GSaveLoadPopUpTexts[SAVELOAD_Count] = {
    {"", "", false, 0.0f},
    {"<string=T_TCRPopUpSavingGame>", "", false, 3.0f},
    {"<string=T_TCRPopUpLoadingGame>", "", false, 0.0f},
    {"<string=T_TCRPopUpErasingGame>", "", false, 3.0f},
};

// FUNCTION: 0x10B26D00
bool cSaveLoadPopUps::HandleCommand(int Command, bool Down, bool Pressed)
{
    if (m_Window)
    {
        GetActivePopUp();               // whichever it is, any pop up keeps the input
        return true;
    }
    return false;
}

// FUNCTION: 0x10B27090
void cSaveLoadPopUps::Start(int PopUp, const cString& Text, int Unknown)
{
    m_Active[PopUp] = true;
    m_Texts.m_Items[PopUp] = Text;
    Unknown18.m_Items[PopUp] = Unknown;
    ShowActive();
}

// FUNCTION: 0x10B270D0
void cSaveLoadPopUps::Stop()
{
    int Index = GetActivePopUp();
    if (m_Window)
    {
        m_Window->SetVisibility(WINVIS_Hidden);
        cPtrArray<cWindow> Windows;
        GetWindowManager()->SetExclusiveWindows(Windows);
        m_Window = 0;
    }
    m_Active[Index] = false;
    m_Texts.m_Items[Index] = cString("");
    Unknown18.m_Items[Index] = 0;
    m_StopRequested = false;
    ShowActive();
}

// FUNCTION: 0x10B271D0
void cSaveLoadPopUps::Update(float DeltaTime)
{
    int Active = GetActivePopUp();
    if (Active != SAVELOAD_None)
    {
        m_Elapsed += DeltaTime;
        if (m_Elapsed >= GSaveLoadPopUpTexts[Active].m_MinTime && m_StopRequested)
            Stop();
    }
}

// FUNCTION: 0x10B27220
void cSaveLoadPopUps::RequestStop(int PopUp)
{
    if (GSaveLoadPopUpTexts[PopUp].m_MinTime > 0.0f)
        m_StopRequested = true;
    else
        Stop();
}
