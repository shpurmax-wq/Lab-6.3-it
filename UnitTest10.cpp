#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab 6.3 it/Lab 6.3 it.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest2
{
    TEST_CLASS(UnitTest10)
    {
    public:

        TEST_METHOD(TestSortInt)
        {
            const int n = 5;
            int a[n] = { 1, 3, 2, 5, 4 };
            Sort(a, n);

            int expected[n] = { 5, 4, 3, 2, 1 };

            for (int i = 0; i < n; i++)
                Assert::AreEqual(expected[i], a[i]);
        }

        TEST_METHOD(TestSortDouble)
        {
            const int n = 5;
            double a[n] = { 1.1, 3.3, 2.2, 5.5, 4.4 };
            Sort<double>(a, n);

            double expected[n] = { 5.5, 4.4, 3.3, 2.2, 1.1 };

            for (int i = 0; i < n; i++)
                Assert::AreEqual(expected[i], a[i], 0.0001);
        }

        TEST_METHOD(TestSortString)
        {
            const int n = 5;
            string a[n] = { "a", "ccc", "bb", "dddd", "ff" };
            Sort<string>(a, n);

            string expected[n] = { "ff", "dddd", "ccc", "bb", "a" };

            for (int i = 0; i < n; i++)
                Assert::AreEqual(expected[i], a[i]);
        }

    };
}
