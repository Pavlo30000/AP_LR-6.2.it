#include "pch.h"
#include "CppUnitTest.h"
#include <vector>
#include "../AP_LR-6.2.it/AP_LR-6.2.it.cpp"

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

			int _sum = 0;

			for (int i = 0; i < a.size(); i++)
			{
				if (i % 2 == 0)
					_sum += a[i];
			}

			int func_sum = sum_correct_numbers(a);

			Assert::AreEqual(_sum, func_sum);
		}
	};
}
