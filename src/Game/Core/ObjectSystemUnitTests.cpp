#include "Game/Core/ObjectSystemUnitTests.h"

// FUNCTION: 0x10AB04A0
ObjectSystemUnitTests::ObjectSystemUnitTests(std::string Name) : TestCase(Name)
{
}

// FUNCTION: 0x10AB0520 ??1TestCase@@UAE@XZ

// FUNCTION: 0x10AB0570 ??0?$TestCaller@VObjectSystemUnitTests@@@@QAE@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@P8ObjectSystemUnitTests@@AEXXZ@Z
// FUNCTION: 0x10AB0650 ??_G?$TestCaller@VObjectSystemUnitTests@@@@UAEPAXI@Z
// FUNCTION: 0x10AB0670 ??1?$TestCaller@VObjectSystemUnitTests@@@@UAE@XZ
template class TestCaller<ObjectSystemUnitTests>;

// The messages of the tests are put together with these.
// FUNCTION: 0x10AB0AF0 ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@ABV10@PBD@Z
template std::string std::operator+(const std::string&, const char*);
// FUNCTION: 0x10AB0BA0 ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@ABV10@0@Z
template std::string std::operator+(const std::string&, const std::string&);
