#include "pch.h"
#include "CppUnitTest.h"
#include "../laba 6.3(rec)/laba 6.3(rec).cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest63rec
{
	TEST_CLASS(UnitTest63rec)
	{
	public:
		
		TEST_METHOD(TestSumPositiveRec)
		{
			int a[] = { -2, 5, -1, 3, 0, 7, -9, 4, 2, -6 };
			int expected = 5 + 3 + 7 + 4 + 2; // 21
			int actual = SumPositive(a, 10, 0); // виклик рекурсивної функції

			Assert::AreEqual(expected, actual);
		}
	};
}
