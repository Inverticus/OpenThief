#include "Engine/EngineClasses.h"
#include "Game/Core/CoreExtra.h"

// The tests of the object system derive from this class. Buffer receives what went wrong.
// FUNCTION: 0x10A3DA80
int AObjSysTest::RunTest(int Buffer, int)
{
    appSprintf((TCHAR*)Buffer, "No test defined, obj system test failed");
    return 0;
}
