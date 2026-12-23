#ifndef GAME_AUDIO_VOLUMECURVE_H
#define GAME_AUDIO_VOLUMECURVE_H

// Maps a linear volume between 0 and 1 onto a logarithmic curve, when that is on.
void SetVolumeCurveEnabled(bool Enabled);
float ApplyVolumeCurve(float Volume);
void SetVolumeCurveBase(float Base);    // of the logarithm

#endif // GAME_AUDIO_VOLUMECURVE_H
