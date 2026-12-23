#ifndef GAME_UI_LOADINGSCREEN_H
#define GAME_UI_LOADINGSCREEN_H

class cString;

// The screen shown while a level loads: a picture, the logo, a progress bar and hints or quotes that
// change after a time. Loading has several stages, each with its share of the bar.

void InitLoadingStages();
void StartNextLoadingStage();
void DropFirstLoadingStage();           // it is over before the screen shows: the others share the bar

// How far the current stage is, from 0 to 1. Draws when the bar moved enough, or if Force is set.
void DrawLoadingProgress(float Progress, bool Force);
void UpdateLoadingProgress(float Progress);
void FinishLoadingProgress();

void DrawLoadingScreen(float Percent, bool UpdateHint);
void RedrawLoadingScreen(bool UpdateHint);
void ResetLoadingScreen();              // frees what it holds

void LoadLoadingHints();
void UpdateLoadingHint();               // goes to the next one when it is time
void GetLoadingHint(cString& Hint);

#endif // GAME_UI_LOADINGSCREEN_H
