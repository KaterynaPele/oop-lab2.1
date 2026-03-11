#include "pch.h"
#include "CppUnitTest.h"
#include "../Combination.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:

		TEST_METHOD(DefaultConstructorTest)
		{
			Combination c;
			Assert::AreEqual(0, c.GetFirst());
			Assert::AreEqual(1, c.GetSecond());
		}

		TEST_METHOD(ParameterizedConstructorTest)
		{
			Combination c(3, 5);
			Assert::AreEqual(3, c.GetFirst());
			Assert::AreEqual(5, c.GetSecond());
		}

		TEST_METHOD(CopyConstructorTest)
		{
			Combination c1(2, 4);
			Combination c2(c1);
			Assert::AreEqual(c1.GetFirst(), c2.GetFirst());
			Assert::AreEqual(c1.GetSecond(), c2.GetSecond());
		}

		TEST_METHOD(InitAndSettersTest)
		{
			Combination c;
			Assert::IsTrue(c.Init(2, 5));
			Assert::AreEqual(2, c.GetFirst());
			Assert::AreEqual(5, c.GetSecond());

			Assert::IsTrue(c.SetFirst(3));
			Assert::AreEqual(3, c.GetFirst());

			Assert::IsFalse(c.SetFirst(6)); // > second
			Assert::IsTrue(c.SetSecond(6));
			Assert::AreEqual(6, c.GetSecond());
		}

		TEST_METHOD(CombinationValueTest)
		{
			Combination c(3, 5);
			long long val = c.combination();
			Assert::AreEqual(10LL, val); // C(5,3) = 10
		}

		TEST_METHOD(IncrementDecrementTest)
		{
			Combination c(2, 5);
			++c;
			Assert::AreEqual(3, c.GetFirst());

			c++;
			Assert::AreEqual(6, c.GetSecond());

			--c;
			Assert::AreEqual(2, c.GetFirst());

			c--;
			Assert::AreEqual(5, c.GetSecond());
		}

		TEST_METHOD(StringCastTest)
		{
			Combination c(3, 7);
			std::string s = static_cast<std::string>(c);
			Assert::AreEqual("Combination(3, 7)", s.c_str());
		}

		TEST_METHOD(MakeCombinationTest)
		{
			Combination c = makeCombination(2, 4);
			Assert::AreEqual(2, c.GetFirst());
			Assert::AreEqual(4, c.GetSecond());
		}
	};
}