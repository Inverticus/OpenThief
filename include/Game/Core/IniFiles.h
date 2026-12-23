#ifndef GAME_CORE_INIFILES_H
#define GAME_CORE_INIFILES_H

// The game's directory with default.ini in it: next to the program, below its build directory or
// where the registry says (ION_ROOT). Returns its length, 0 when there is none.
int GetSystemPath(char* Path, int Size);
bool FindSystemPath(char* Path, int Size);
bool HasDefaultIni(char* Directory);

// Reads a whole file into pages of its own (VirtualAlloc) and returns its size, 0 on failure.
int LoadWholeFile(void** Data, const char* Path);

// default.ini and user.ini stay loaded after their first use: before Config exists every setting
// is looked up in their text. Always returns false.
bool GetIniFile(const char* Path, void** Data, int* Size);
void FreeIniFiles();

// One setting, straight from the .ini files. Returns the length of Value, and Default when the
// setting is missing.
int GetIniString(char* Value, int Size, const char* Section, const char* Key, const char* Default);

#endif // GAME_CORE_INIFILES_H
