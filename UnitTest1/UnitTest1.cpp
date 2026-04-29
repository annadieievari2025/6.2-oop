#include "pch.h"
#include "CppUnitTest.h"
#include "../6.2/Array.h"
#include "../6.2/Array.cpp"




using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(TestAverage)
		{
			Array a(5);

			for (int i = 0; i < 5; i++)
				a[i] = i + 1;   // 1 2 3 4 5

			Assert::AreEqual(3.0, a.average(), 0.0001);
		}
	};
}