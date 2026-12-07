#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_6\lab_6_2_2\lab_6_2_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest62rec
{
    TEST_CLASS(Lab62Tests)
    {
    public:

        // 2n = 6:  {1,2,3,4,5,6} -> {4,5,6,1,2,3}
        TEST_METHOD(TestSwapHalves_Six)
        {
            int a[6] = { 1, 2, 3, 4, 5, 6 };
            int expected[6] = { 4, 5, 6, 1, 2, 3 };
            SwapHalves(a, 3, 0);
            for (int i = 0; i < 6; i++)
                Assert::AreEqual(expected[i], a[i]);
        }

        // 2n = 2:  {1,2} -> {2,1}
        TEST_METHOD(TestSwapHalves_Two)
        {
            int b[2] = { 1, 2 };
            SwapHalves(b, 1, 0);
            Assert::AreEqual(2, b[0]);
            Assert::AreEqual(1, b[1]);
        }

        // від'ємні значення, 2n = 4
        TEST_METHOD(TestSwapHalves_Negative)
        {
            int c[4] = { -1, -2, -3, -4 };
            int expected[4] = { -3, -4, -1, -2 };
            SwapHalves(c, 2, 0);
            for (int i = 0; i < 4; i++)
                Assert::AreEqual(expected[i], c[i]);
        }

        // подвійний обмін половин повертає початковий масив
        TEST_METHOD(TestSwapHalves_Twice)
        {
            int a[6] = { 7, 0, -5, 9, 2, 3 };
            int original[6] = { 7, 0, -5, 9, 2, 3 };
            SwapHalves(a, 3, 0);
            SwapHalves(a, 3, 0);
            for (int i = 0; i < 6; i++)
                Assert::AreEqual(original[i], a[i]);
        }
    };
}

