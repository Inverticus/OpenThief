#ifndef GAME_UI_CMOVIESUBTITLES_H
#define GAME_UI_CMOVIESUBTITLES_H

#include "Game/UI/cWindow.h"

// The window that plays a movie and shows its subtitles.
class cMovieSubtitles : public cWindow
{
public:
    void SetStopsSounds(bool StopsSounds);

    char Unknown118[0x2C];              // 0x118
    bool m_StopsSounds;                 // 0x144, the game's own sounds are off while the movie plays
};

#endif // GAME_UI_CMOVIESUBTITLES_H
