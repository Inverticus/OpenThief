#ifndef GAME_CONVERSATION_CONVERSATIONPLAYERS_H
#define GAME_CONVERSATION_CONVERSATIONPLAYERS_H

#include "Game/Conversation/cConversationPlayer.h"

// The conversations that play. One player takes those in the queue one after the other; the others each have
// a player of their own, which is deleted when its conversation ends.
extern cConversationPlayer* GConversationPlayer;
extern cIndexedList<cConversation*> GQueuedConversations;
extern cPtrArray<cConversationPlayer> GConversationPlayers;

// GConversationPlayer, made on first use.
cConversationPlayer* GetConversationPlayer();
void DestroyConversationPlayer();
void QueueConversation(cConversation* Conversation); // unless it is queued already
void UpdateConversationQueue(float DeltaTime);  // updates GConversationPlayer or starts the next in the queue
void SerializeConversationQueue(FArchive* Ar);  // and GConversationPlayer

void UpdateConversationPlayers(float DeltaTime);
void DeleteConversationPlayers();
void SerializeConversationPlayers(FArchive* Ar);
bool IsConversationPlaying(cConversation* Conversation); // by one of GConversationPlayers
// Plays it on a new player of its own, unless it plays already.
bool PlayOnOwnPlayer(cConversation* Conversation);
void EndConversation(cConversation* Conversation);

#endif // GAME_CONVERSATION_CONVERSATIONPLAYERS_H
