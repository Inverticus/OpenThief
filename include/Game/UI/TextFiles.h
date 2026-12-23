#ifndef GAME_UI_TEXTFILES_H
#define GAME_UI_TEXTFILES_H

#include "Game/Core/cString.h"

// Reads a file of [MetaReader] TextFilePath; false when it cannot.
bool LoadTextFile(const cString& Name, cString& Text);

// Leaves the plain text: <string> and <action> become the text they stand for, other tags go, and <br> with
// KeepLineBreaks becomes a new line.
void RemoveMarkup(cString* Text, bool KeepLineBreaks);

#endif // GAME_UI_TEXTFILES_H
