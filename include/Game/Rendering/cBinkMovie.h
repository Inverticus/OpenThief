#ifndef GAME_RENDERING_CBINKMOVIE_H
#define GAME_RENDERING_CBINKMOVIE_H

class cString;

// A Bink video that plays into a surface of the renderer.
class cBinkMovie
{
public:
    ~cBinkMovie();

    bool DecodeFrame();                 // the next one, once it is due
};

extern cBinkMovie* GPlayingMovie;       // 0x10F31A64

// Bink allocates from the game's heap while anyone uses it.
void InitRADMemory();
void ReleaseRADMemory();

void AdvanceMovie();
void ComputeMovieVolume(float Fraction, int* Volume); // in Bink's units, from [Movies] MinVolume to MaxVolume

#endif // GAME_RENDERING_CBINKMOVIE_H
