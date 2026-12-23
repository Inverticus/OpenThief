#ifndef GAME_UI_CSAVELOADPOPUPS_H
#define GAME_UI_CSAVELOADPOPUPS_H

// The small windows that say the game is being saved, loaded or erased. cT3WindowManager has one and
// updates it every frame.
class cSaveLoadPopUps
{
public:
    void SetEnabled(bool Enabled);      // while it is not, the messages wait

    char Unknown00[0x39];
    bool m_Enabled;                     // 0x39
};

#endif // GAME_UI_CSAVELOADPOPUPS_H
