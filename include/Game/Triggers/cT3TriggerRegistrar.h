#ifndef GAME_TRIGGERS_CT3TRIGGERREGISTRAR_H
#define GAME_TRIGGERS_CT3TRIGGERREGISTRAR_H

// Tells the trigger manager what only Thief 3 offers for trigger scripts, each with the sentence that the
// editor shows: "When my object is fired by the player."
class cT3TriggerRegistrar
{
public:
    void Register();

private:
    void RegisterConditions();
    void RegisterActions();
};

// Likewise for what the player does and owns, with the parameter for a kind of inventory item.
class cT3PlayerTriggerRegistrar
{
public:
    void Register();

private:
    void RegisterParameters();
    void RegisterConditions();
    void RegisterActions();
};

#endif // GAME_TRIGGERS_CT3TRIGGERREGISTRAR_H
