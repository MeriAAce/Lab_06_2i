#include "pch.h"
#include "CppUnitTest.h"
#include "../Lab_06_2i/Functions.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest062i
{
    TEST_CLASS(UnitTest062i)
    {
    public:

        // Перевірка для додатних і від'ємних чисел
        TEST_METHOD(TestSumMaxMin)
        {
            int a[] = { 5, -3, 12, 8, -7, 4 };
            int n = 6;

            Assert::AreEqual(5, sumMaxMin(a, n));
        }

        // Перевірка масиву з від'ємними числами
        TEST_METHOD(TestNegativeElements)
        {
            int a[] = { -15, -8, -20, -3, -11 };
            int n = 5;

            Assert::AreEqual(-23, sumMaxMin(a, n));
        }

        // Перевірка масиву з одним елементом
        TEST_METHOD(TestOneElement)
        {
            int a[] = { 7 };
            int n = 1;

            Assert::AreEqual(14, sumMaxMin(a, n));
        }
    };
}
