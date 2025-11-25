#include "pch.h"
#include "CppUnitTest.h"
#include "../7.1 rec/7.1 rec.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTestMatrixRec
{
    TEST_CLASS(UnitTestMatrixRecClass)
    {
    public:

        // ------------------------------ SwapRows ------------------------------
        TEST_METHOD(TestSwapRows)
        {
            const int rows = 2, cols = 3;
            int** a = new int* [rows];

            a[0] = new int[cols] { 1, 2, 3 };
            a[1] = new int[cols] { 4, 5, 6 };

            SwapRows(a, 0, 1, cols);

            Assert::AreEqual(4, a[0][0]);
            Assert::AreEqual(5, a[0][1]);
            Assert::AreEqual(6, a[0][2]);

            Assert::AreEqual(1, a[1][0]);
            Assert::AreEqual(2, a[1][1]);
            Assert::AreEqual(3, a[1][2]);

            for (int i = 0; i < rows; i++) delete[] a[i];
            delete[] a;
        }

        // ------------------------------ SortRec ------------------------------
        TEST_METHOD(TestSortRec)
        {
            const int rows = 4, cols = 5;
            int** a = new int* [rows];

            // Початкові дані (фіксовані)
            a[0] = new int[cols] { 5, 3, 9, 1, 0 };
            a[1] = new int[cols] { 2, 7, 4, 9, 0 };
            a[2] = new int[cols] { 5, 1, 8, 7, 0 };
            a[3] = new int[cols] { 5, 3, 9, 0, 0 };

            SortRec(a, 0, 0, rows, cols);

            // ПРАВИЛЬНИЙ порядок для ТВОГО сортера:
            // 1) 2 7 4 9 0
            // 2) 5 1 8 7 0
            // 3) 5 3 9 0 0
            // 4) 5 3 9 1 0

            // Перевірка ключових стовпців
            Assert::AreEqual(2, a[0][0]);

            Assert::AreEqual(5, a[1][0]);
            Assert::AreEqual(1, a[1][1]);

            Assert::AreEqual(5, a[2][0]);
            Assert::AreEqual(3, a[2][1]);
            Assert::AreEqual(0, a[2][3]);

            Assert::AreEqual(5, a[3][0]);
            Assert::AreEqual(3, a[3][1]);
            Assert::AreEqual(1, a[3][3]);

            for (int i = 0; i < rows; i++) delete[] a[i];
            delete[] a;
        }

        // ------------------------------ CalcRec ------------------------------
        TEST_METHOD(TestCalcRec)
        {
            const int rows = 2, cols = 3;
            int** a = new int* [rows];

            a[0] = new int[cols] { 2, 3, 5 };
            a[1] = new int[cols] { 6, 7, 9 };

            int S = 0, k = 0;

            CalcRec(a, 0, 0, rows, cols, S, k);

            // Умова функції:
            // (x % 2 != 0) || (x % 3 != 0)

            // 2: even, divisible by 2 → НЕ проходить
            // 3: divisible by 3 → НЕ проходить
            // 5: odd → проходить
            // 6: divisible by 2 and 3 → НЕ проходить
            // 7: odd → проходить
            // 9: divisible by 3 → НЕ проходить

            Assert::AreEqual(12, S); // 5 + 7
            Assert::AreEqual(2, k);

            // Ці елементи мають стати 0
            Assert::AreEqual(0, a[0][2]);
            Assert::AreEqual(0, a[1][1]);

            for (int i = 0; i < rows; i++) delete[] a[i];
            delete[] a;
        }
    };
}
