#include "pch.h"
#include "CppUnitTest.h"
#include "../ЛБ№6.2.2 (рек)/Source.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest622рек
{
	TEST_CLASS(UnitTest622рек)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			int a1[] = { 3, 8, 2, 5, 10, 7 };
			int expectedMin1 = 2;
			int resultMin1 = findMinEvenRecursive(a1, 6);
			Assert::AreEqual(expectedMin1, resultMin1);
			int a2[] = { 1, 3, 5, 7 };
			int expectedMin2 = -1;
			int resultMin2 = findMinEvenRecursive(a2, 4);
			Assert::AreEqual(expectedMin2, resultMin2);
			int a3[] = { 4, 2, 6, 8 };
			int expectedMin3 = 2;
			int resultMin3 = findMinEvenRecursive(a3, 4);
			Assert::AreEqual(expectedMin3, resultMin3);
		}
	};
}
