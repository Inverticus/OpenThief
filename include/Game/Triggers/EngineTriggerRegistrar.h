#ifndef GAME_TRIGGERS_ENGINETRIGGERREGISTRAR_H
#define GAME_TRIGGERS_ENGINETRIGGERREGISTRAR_H

// Tells the trigger manager what the engine offers for trigger scripts, each with the sentence that the
// editor shows: "Set flag [Flag] to [Bool]".
void RegisterEngineTriggers();

void RegisterEngineTriggerParameters();
void RegisterEngineTriggerConditions();
void RegisterEngineTriggerActions();

#endif // GAME_TRIGGERS_ENGINETRIGGERREGISTRAR_H
