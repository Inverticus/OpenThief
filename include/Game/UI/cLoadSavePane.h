#ifndef GAME_UI_CLOADSAVEPANE_H
#define GAME_UI_CLOADSAVEPANE_H

#include "Game/Core/cObjectArray.h"
#include "Game/Core/cString.h"
#include "Game/UI/cSaveLoadPopUps.h"
#include "Game/UI/cTextPane.h"

class cButtonActorWindow;

enum ELoadSaveMode
{
    LOADSAVE_Save = 0,
    LOADSAVE_Load = 1
};

// What a button of the pane was pressed with.
enum ELoadSavePress
{
    PRESS_None = 0,
    PRESS_Choose = 1,                   // the menu select command
    PRESS_Erase = 2
};

// One line of the list of saved games.
struct cSaveSlot
{
    cString m_Title;                    // 0x00
    bool m_IsNewSave;                   // 0x04, the line that makes a new saved game
    int m_SaveId;                       // 0x08, -1 for that line
};

// The pane that lists the saved games, three at a time, to save over or to load (LoadSavePane.txt).
class cLoadSavePane : public cTextPane
{
public:
    enum { SLOT_Buttons = 3 };

    cLoadSavePane(int Mode);            // an ELoadSaveMode
    virtual ~cLoadSavePane();

    virtual bool HandleCommand(int Command, bool Down, bool Pressed);
    virtual void LoadConfig(const FString& File, const FString& Section);
    virtual void SetVisibility(int Visibility);
    virtual void Update(float DeltaTime);
    virtual cWindow* GetFirstButton();
    virtual cString GetInventoryPaneFileName();
    virtual void ResetButtonStates();
    virtual void ClearText();
    virtual void UpdateText();

    void StartPopUp(int PopUp, int Slot); // says what is happening to the game of a line, then does it
    void ListSaves();                   // fills m_Slots, the newest first
    void EraseSave(int Slot);

    int m_Press;                        // 0x190, an ELoadSavePress
    int m_Mode;                         // 0x194, an ELoadSaveMode
    cObjectArray<cSaveSlot> m_Slots;    // 0x198
    cButtonActorWindow* m_SlotButtons[SLOT_Buttons]; // 0x1A4, LoadSaveButton0 to 2
    cButtonActorWindow* m_RestartButton; // 0x1B0, RestartMissionButton
    cWindow* m_HelperTextWindow;        // 0x1B4, HelperTextWindow
    int m_PendingPopUp;                 // 0x1B8, an ESaveLoadPopUp: done once its window has shown
    int m_PendingSlot;                  // 0x1BC
    int m_PendingFrames;                // 0x1C0, updates to wait first
    bool Unknown1C4;                    // 0x1C4, set once the pane was shown or hidden
};

extern cLoadSavePane* GLoadSavePane;    // the one a pop-up window asks about
extern int GLoadSaveSlot;               // and the line it asks about

void OnOverwriteChoice(int Choice);     // of the pop-up that asks to save over a game: 1 for yes

#endif // GAME_UI_CLOADSAVEPANE_H
