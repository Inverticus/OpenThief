#ifndef GAME_UI_COVERLAYMESSAGE_H
#define GAME_UI_COVERLAYMESSAGE_H

#include "Game/Core/cString.h"

// A message waiting to fade in and out on the HUD.
struct cOverlayMessage
{
    cString m_Text;                     // 0x00
    int m_Id;                           // 0x04, the same text with another one shows again
};

#endif // GAME_UI_COVERLAYMESSAGE_H
