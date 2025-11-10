#include "pch.h"
#include "CppUnitTest.h"
#include <string>
#include "../8.2/8.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;
using namespace std;

namespace UnitTest82
{
	TEST_CLASS(UnitTest82)
	{
	public:

		TEST_METHOD(Test_SimpleCase)
		{
			string s = "banana bread butter";
			int expected = 3;
			int actual = CountWordsStartingWithB(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(Test_NoBWords)
		{
			string s = "apple orange kiwi";
			int expected = 0;
			int actual = CountWordsStartingWithB(s);
			Assert::AreEqual(expected, actual);
		}

		TEST_METHOD(SomeWords)
		{
			string s = "apple banana kiwi ball";
			int expected = 2;
			int actual = CountWordsStartingWithB(s);
			Assert::AreEqual(expected, actual);
		}
	};
}
