#ifndef GAME_CORE_CPPUNIT_H
#define GAME_CORE_CPPUNIT_H

#include <memory>
#include <string>

// The classes of CppUnit, the open source unit test library, that the game's tests are made with. The tests
// are still in the game: 'EngineUnitTests' is the suite of all of them.

class TestResult;

// Something that can be run: a case or a suite of them.
class Test
{
public:
    virtual ~Test() = 0;
    virtual void run(TestResult* Result) = 0;
    virtual int countTestCases() = 0;
    virtual std::string toString() = 0;
};

inline Test::~Test()
{
}

// One test. The game's test classes derive from it.
class TestCase : public Test
{
public:
    TestCase(std::string Name) : m_Name(Name) {}
    virtual ~TestCase() {}
    virtual void run(TestResult* Result);
    virtual int countTestCases();
    virtual std::string toString();
    virtual TestResult* run();
    virtual void setUp();
    virtual void tearDown();
    virtual void runTest();

    const std::string m_Name;           // 0x04
};

// Runs one method of a test class, on an object of its own.
template <class Fixture> class TestCaller : public TestCase
{
public:
    typedef void (Fixture::*TestMethod)();

    TestCaller(std::string Name, TestMethod Method) : TestCase(Name), m_Test(Method), m_Fixture(new Fixture(Name)) {}
    virtual void setUp() { m_Fixture->setUp(); }
    virtual void tearDown() { m_Fixture->tearDown(); }
    virtual void runTest() { (m_Fixture.get()->*m_Test)(); }

    TestMethod m_Test;                  // 0x20
    std::auto_ptr<Fixture> m_Fixture;   // 0x24
};

#endif // GAME_CORE_CPPUNIT_H
