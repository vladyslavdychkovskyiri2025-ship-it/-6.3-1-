#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../лаба 6.3 рек/лаба 6.3 рек.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest
{
    TEST_CLASS(UnitTest)
    {
    public:

        TEST_METHOD(TestMethod1)
        {
            srand(static_cast<unsigned int>(time(0)));

            int min = -25;
            int max = 80;
            vector<int> a;

            int sum = 0;

            for (int i = 0; i < a.size(); i++)
            {
                if (a[i] % 2 != 0)
                    sum += a[i];
            }

            int func_sum = sum_correct_numbers(a, 0, a.size());

            Assert::AreEqual(sum, func_sum);
        }
    };
}
