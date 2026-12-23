#ifndef GAME_CORE_CSAVEDIRECTORY_H
#define GAME_CORE_CSAVEDIRECTORY_H

// Holds the folder of the current game open: the maps, flags and parameters that a level leaves for the
// next one.
class cSaveDirectory
{
public:
    virtual ~cSaveDirectory();

    const char* GetPath();              // with the last slash; 0 when there is none

    void* m_Folder;                     // 0x04
    void* m_Lock;                       // 0x08
};

cSaveDirectory GetSaveDirectory();
void DeleteSavedFiles(const char* Pattern); // "*.wgs"

#endif // GAME_CORE_CSAVEDIRECTORY_H
