#include "Game/Core/Class_10D393D0.h"
#include "Game/Core/Class_10D3D020.h"
#include "Game/Core/Memory.h"
#include "Game/Core/Streams.h"
#include "Game/Triggers/cTriggerScript.h"
#include "Game/Triggers/cTriggerScriptLoader.h"

int FUN_10a2ed30(void* A);

static cTriggerScriptLoader* GTriggerScriptLoader;

// FUNCTION: 0x10A7EA80
cTriggerScriptLoader* GetTriggerScriptLoader()
{
    if (!GTriggerScriptLoader)
        GTriggerScriptLoader = GAME_NEW cTriggerScriptLoader;
    return GTriggerScriptLoader;
}

// FUNCTION: 0x10A7EC70
void cTriggerScriptLoader::RecordScript(cTriggerSystem* Manager, cString* Name, void* B)
{
    if (DAT_10ffc854)
    {
        cTriggerScript* Script = Manager->FindScript(Name);
        if (Script)
        {
            int Type = FUN_10a2ed30(B);
            Class_10D393D0 Record = FUN_10d39cf0(".\\TriggerScriptLoader.cpp", 200, **Name, -1, Name, 0x15, Type, 2,
                                                 0, 0xdeadbeef);
            Class_10D3D020 Stream;
            int Version = Manager->GetVersion();
            WriteInt(&Stream, Version);
            Script->SaveData(Version, &Stream);
            int Size = Stream.GetSize();
            if (DAT_10ffc854)
                Record.Write(&Size, sizeof(Size), "uint32");
            void* Data = Stream.GetData();
            if (DAT_10ffc854)
            {
                Record.Write(Data, Size, 0);
                if (DAT_10ffc854)
                    Record.FUN_10d393b0();
            }
        }
    }
}
