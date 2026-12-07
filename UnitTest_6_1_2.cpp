#include "pch.h"
#include "CppUnitTest.h"
#include "D:\Project\DD\lab_6\lab_6_1_2\lab_6_1_2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest61rec
{
    TEST_CLASS(Lab61Tests)
    {
    public:

        // критерій: додатний елемент з індексом, що не кратний 4
        TEST_METHOD(TestSuitable)
        {
            Assert::IsTrue(Suitable(5, 1));       // додатний, індекс 1
            Assert::IsFalse(Suitable(5, 4));      // індекс кратний 4
            Assert::IsFalse(Suitable(5, 0));      // індекс 0 кратний 4
            Assert::IsFalse(Suitable(-3, 1));     // від'ємний
            Assert::IsFalse(Suitable(0, 2));      // нуль - не додатний
        }

        // підходять a[2]=2, a[3]=7, a[5]=1, a[7]=3
        // (a[0]=5 та a[4]=4 мають індекси, кратні 4)
        TEST_METHOD(TestCountSuitable)
        {
            int a[8] = { 5, -3, 2, 7, 4, 1, -1, 3 };
            Assert::AreEqual(4, CountSuitable(a, 8, 0));
        }

        // 2 + 7 + 1 + 3 = 13
        TEST_METHOD(TestSumSuitable)
        {
            int a[8] = { 5, -3, 2, 7, 4, 1, -1, 3 };
            Assert::AreEqual(13, SumSuitable(a, 8, 0));
        }

        // підходящі елементи замінюються нулями, інші не змінюються
        TEST_METHOD(TestZeroSuitable)
        {
            int a[8] = { 5, -3, 2, 7, 4, 1, -1, 3 };
            int expected[8] = { 5, -3, 0, 0, 4, 0, -1, 0 };
            ZeroSuitable(a, 8, 0);
            for (int i = 0; i < 8; i++)
                Assert::AreEqual(expected[i], a[i]);
        }

        // немає жодного підходящого елемента
        TEST_METHOD(TestNoSuitable)
        {
            int b[4] = { -1, -2, 0, -5 };
            Assert::AreEqual(0, CountSuitable(b, 4, 0));
            Assert::AreEqual(0, SumSuitable(b, 4, 0));
        }

        // усі згенеровані елементи належать діапазону [-14, 7]
        TEST_METHOD(TestCreateRange)
        {
            int a[100];
            Create(a, 100, -14, 7, 0);
            for (int i = 0; i < 100; i++)
                Assert::IsTrue(a[i] >= -14 && a[i] <= 7);
        }
    };
}
