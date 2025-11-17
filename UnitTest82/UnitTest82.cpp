#include "pch.h"
#include "CppUnitTest.h"
#include "C:\Users\user\source\repos\PR 8.2\PR 8.2\PR 8.2.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest82
{
	TEST_CLASS(UnitTest82)
	{
	public:
		
		TEST_METHOD(TestMethod1)
		{
			string input = "Toyota Avalon 2003";
			string expected = "Avalon";
			string actual = FirstAWord(input);
			Assert::AreEqual(expected, actual);
		}
	};
}
