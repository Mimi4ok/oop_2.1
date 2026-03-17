#include "pch.h"
#include "CppUnitTest.h"
#include "../lab2.1/IntPower.h"
#include "../lab2.1/lab2.1.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace IntPowerUnitTest
{
    TEST_CLASS(IntPowerTests)
    {
    public:

        TEST_METHOD(TestConstructor)
        {
            IntPower a(2, 3);
            Assert::AreEqual(2.0, a.GetFirst());
            Assert::AreEqual(3, a.GetSecond());
        }

        TEST_METHOD(TestPower)
        {
            IntPower a(2, 3);
            Assert::AreEqual(8.0, a.power());
        }

        TEST_METHOD(TestAssignment)
        {
            IntPower a(2, 3);
            IntPower b;
            b = a;

            Assert::AreEqual(2.0, b.GetFirst());
            Assert::AreEqual(3, b.GetSecond());
        }

        TEST_METHOD(TestIncrement)
        {
            IntPower a(2, 3);

            ++a; // first++
            Assert::AreEqual(3.0, a.GetFirst());

            a++; // second++
            Assert::AreEqual(4, a.GetSecond());
        }

        TEST_METHOD(TestDecrement)
        {
            IntPower a(2, 3);

            --a; // first--
            Assert::AreEqual(1.0, a.GetFirst());

            a--; // second--
            Assert::AreEqual(2, a.GetSecond());
        }

        TEST_METHOD(TestMakeFunction)
        {
            IntPower a = makeIntPower(3, 2);

            Assert::AreEqual(3.0, a.GetFirst());
            Assert::AreEqual(2, a.GetSecond());
        }
    };
}
