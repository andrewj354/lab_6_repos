#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_6\lab_6_4_2\lab_6_4_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest64rec
{
    TEST_CLASS(Lab64RecTests)
    {
    public:

        // елементи з парними номерами 0, 2, 4: 2 * (-3) * 4 = -24
        TEST_METHOD(TestProductEven)
        {
            int a[6] = { 2, 5, -3, 7, 4, 1 };
            Assert::AreEqual(-24LL, ProductEven(a, 6, 0));
        }

        // масив з одного елемента
        TEST_METHOD(TestProductEvenSingle)
        {
            int a[1] = { 7 };
            Assert::AreEqual(7LL, ProductEven(a, 1, 0));
        }

        // серед елементів з парними номерами є нуль: 3 * 0 * 5 = 0
        TEST_METHOD(TestProductEvenZero)
        {
            int a[5] = { 3, 1, 0, 2, 5 };
            Assert::AreEqual(0LL, ProductEven(a, 5, 0));
        }

        // перший та останній нульові елементи: a[1] та a[6]
        TEST_METHOD(TestFirstAndLastZero)
        {
            int b[8] = { 4, 0, 3, -2, 0, 6, 0, 1 };
            Assert::AreEqual(1, FirstZero(b, 8, 0));
            Assert::AreEqual(6, LastZero(b, 7));
        }

        // сума між a[1] та a[6]: 3 + (-2) + 0 + 6 = 7
        TEST_METHOD(TestSumBetween)
        {
            int b[8] = { 4, 0, 3, -2, 0, 6, 0, 1 };
            Assert::AreEqual(7, SumBetween(b, 1, 6));
        }

        // сусідні нулі: між ними немає елементів
        TEST_METHOD(TestSumBetweenAdjacent)
        {
            int a[4] = { 5, 0, 0, 5 };
            Assert::AreEqual(0, SumBetween(a, 1, 2));
        }

        // нульових елементів немає
        TEST_METHOD(TestNoZero)
        {
            int c[3] = { 1, 2, 3 };
            Assert::AreEqual(-1, FirstZero(c, 3, 0));
            Assert::AreEqual(-1, LastZero(c, 2));
        }

        // лише один нульовий елемент: перший і останній збігаються
        TEST_METHOD(TestOneZero)
        {
            int d[3] = { 1, 0, 2 };
            Assert::AreEqual(FirstZero(d, 3, 0), LastZero(d, 2));
        }

        // елемент a[4] = 5 переміщується на позицію 1
        TEST_METHOD(TestMoveToPosition)
        {
            int m[5] = { 1, 2, 3, -4, 5 };
            int expected[5] = { 1, 5, 2, 3, -4 };
            MoveToPosition(m, 4, 1);
            for (int i = 0; i < 5; i++)
                Assert::AreEqual(expected[i], m[i]);
        }

        // спочатку невід'ємні (нулі - серед них), потім від'ємні; порядок збережено
        TEST_METHOD(TestRearrange)
        {
            int r[7] = { 3, -1, 0, -5, 2, -7, 4 };
            int expected[7] = { 3, 0, 2, 4, -1, -5, -7 };
            RearrangeNonNegativeFirst(r, 7, 0, 0);
            for (int i = 0; i < 7; i++)
                Assert::AreEqual(expected[i], r[i]);
        }

        // усі елементи від'ємні - масив не змінюється
        TEST_METHOD(TestRearrangeAllNegative)
        {
            int r[4] = { -3, -1, -4, -2 };
            int expected[4] = { -3, -1, -4, -2 };
            RearrangeNonNegativeFirst(r, 4, 0, 0);
            for (int i = 0; i < 4; i++)
                Assert::AreEqual(expected[i], r[i]);
        }

        // динамічний масив: усі згенеровані елементи належать діапазону [-5, 5]
        TEST_METHOD(TestCreateRange)
        {
            int* a = new int[100];
            Create(a, 100, -5, 5, 0);
            for (int i = 0; i < 100; i++)
                Assert::IsTrue(a[i] >= -5 && a[i] <= 5);
            delete[] a;
        }
    };
}
