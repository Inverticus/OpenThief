#ifndef GAME_UI_CT3QUESTITEMSWINDOW_H
#define GAME_UI_CT3QUESTITEMSWINDOW_H

#include "Game/UI/Class_10E81130.h"

// The inventory screen's window of quest items: T3QuestItems in T3UI.ini.
class cT3QuestItemsWindow : public Class_10E81130
{
public:
    cT3QuestItemsWindow();

    virtual void OnAccept();
};

#endif // GAME_UI_CT3QUESTITEMSWINDOW_H
