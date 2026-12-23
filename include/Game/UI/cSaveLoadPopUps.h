#ifndef GAME_UI_CSAVELOADPOPUPS_H
#define GAME_UI_CSAVELOADPOPUPS_H

#include "Game/Core/cArray.h"
#include "Game/Core/cIntArray.h"
#include "Game/Core/cStringArray.h"

class cT3PopupWindow;

enum ESaveLoadPopUp
{
    SAVELOAD_None = 0,
    SAVELOAD_Saving = 1,
    SAVELOAD_Loading = 2,
    SAVELOAD_Erasing = 3,
    SAVELOAD_Count = 4
};

// The small windows that say the game is being saved, loaded or erased. cT3WindowManager has one and
// updates it every frame.
class cSaveLoadPopUps
{
public:
    cSaveLoadPopUps();
    ~cSaveLoadPopUps();

    void Update(float DeltaTime);
    void Start(int PopUp, const cString& Text, int Unknown); // an ESaveLoadPopUp; empty text: its usual one
    void RequestStop(int PopUp);        // it stays until its minimum time is over
    void Stop();
    void SetEnabled(bool Enabled);      // while it is not, the messages wait
    bool HandleCommand(int Command, bool Down, bool Pressed); // true while a window shows: it keeps the input
    void ShowActive();                  // the window of the first active entry

    int GetActivePopUp()                // the first one that waits to show, or SAVELOAD_None
    {
        int Active = SAVELOAD_None;
        for (int i = 0; i < SAVELOAD_Count; i++)
        {
            if (m_Active[i])
            {
                Active = i;
                break;
            }
        }
        return Active;
    }

    cArray<bool> m_Active;              // 0x00, by ESaveLoadPopUp
    cStringArray m_Texts;               // 0x0C
    cIntArray Unknown18;                // 0x18
    cIntArray Unknown24;                // 0x24
    cT3PopupWindow* m_Window;           // 0x30, while one shows
    float m_Elapsed;                    // 0x34
    bool m_StopRequested;               // 0x38
    bool m_Enabled;                     // 0x39
};

#endif // GAME_UI_CSAVELOADPOPUPS_H
