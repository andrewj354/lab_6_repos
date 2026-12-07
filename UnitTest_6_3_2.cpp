#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_6\lab_6_3_2\lab_6_3_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63rec
{
    TEST_CLASS(Lab63RecTests)
    {
    public:

        // звичайна рекурсивна функція: 1 + 4 + 9 + 0 + 16 = 30
        TEST_METHOD(TestSumSquaresInt)
        {
            int a[5] = { 1, -2, 3, 0, -4 };
            Assert::AreEqual(30, SumSquares(a, 5, 0));
        }

        // шаблон з T = int: той самий результат
        TEST_METHOD(TestSumSquaresTemplateInt)
        {
            int a[5] = { 1, -2, 3, 0, -4 };
            Assert::AreEqual(30, SumSquares<int>(a, 5, 0));
        }

        // шаблон з T = double: 2.25 + 4 + 0.25 + 9 = 15.5
        TEST_METHOD(TestSumSquaresTemplateDouble)
        {
            double b[4] = { 1.5, -2.0, 0.5, 3.0 };
            Assert::AreEqual(15.5, SumSquares<double>(b, 4, 0), 1e-9);
        }

        // масив з одного від'ємного елемента: (-7)^2 = 49
        TEST_METHOD(TestSumSquaresSingle)
        {
            int c[1] = { -7 };
            Assert::AreEqual(49, SumSquares(c, 1, 0));
        }

        // початковий номер, що дорівнює size - база рекурсії: сума 0
        TEST_METHOD(TestSumSquaresBaseCase)
        {
            int a[3] = { 5, 6, 7 };
            Assert::AreEqual(0, SumSquares(a, 3, 3));
        }

        // функція не змінює масив
        TEST_METHOD(TestSumSquaresKeepsArray)
        {
            int a[5] = { 1, -2, 3, 0, -4 };
            int expected[5] = { 1, -2, 3, 0, -4 };
            SumSquares(a, 5, 0);
            for (int i = 0; i < 5; i++)
                Assert::AreEqual(expected[i], a[i]);
        }
    };
}
