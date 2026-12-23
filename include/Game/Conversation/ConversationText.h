#ifndef GAME_CONVERSATION_CONVERSATIONTEXT_H
#define GAME_CONVERSATION_CONVERSATIONTEXT_H

#include <stdio.h>

#include "Game/Core/cString.h"

// The next line of a conversation text file, without its end.
cString ReadTextLine(FILE* File, int Version);

#endif // GAME_CONVERSATION_CONVERSATIONTEXT_H
