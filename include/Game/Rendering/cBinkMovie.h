#ifndef GAME_RENDERING_CBINKMOVIE_H
#define GAME_RENDERING_CBINKMOVIE_H

class cString;

// A Bink video that plays into a surface of the renderer.
class cBinkMovie
{
public:
    cBinkMovie(const cString& File, int Loops, float Volume, bool AlterGamma); // the gamma of [Movies]
    ~cBinkMovie();

    bool DecodeFrame();                 // the next one, once it is due
    bool IsFinished();                  // or could not be opened

    void* Unknown00;                    // 0x00, Bink's handle, the texture it decodes into and its size
    bool m_Finished;                    // 0x04
    bool m_Loops;                       // 0x05
    bool m_AlterGamma;                  // 0x06
    char Unknown08[8];                  // 0x08
    float m_OldGamma;                   // 0x10, the display's settings, restored after the movie
    float m_OldContrast;                // 0x14
    float m_OldBrightness;              // 0x18
};

extern cBinkMovie* GPlayingMovie;       // 0x10F31A64

// Bink allocates from the game's heap while anyone uses it.
void InitRADMemory();
void ReleaseRADMemory();

void AdvanceMovie();
void ComputeMovieVolume(float Fraction, int* Volume); // in Bink's units, from [Movies] MinVolume to MaxVolume

#endif // GAME_RENDERING_CBINKMOVIE_H
