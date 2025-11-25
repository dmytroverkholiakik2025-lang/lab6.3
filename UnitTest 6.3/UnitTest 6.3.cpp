#include "pch.h"
#include "CppUnitTest.h"


#include "../Lab 6.3/Lab 6.3.cpp"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;


void FillWithOdd(int arr[]) {
	for (int i = 0; i < SIZE; i++) {
		arr[i] = 1; // 1 - це непарне число
	}
}

void FillWithOdd(double arr[]) {
	for (int i = 0; i < SIZE; i++) {
		arr[i] = 1.1; // 1.1 (int -> 1) - непарне
	}
}


namespace UnitTest63
{
	TEST_CLASS(UnitTest63)
	{
	public:

		TEST_METHOD(TestMethod_RegularFunctions)
		{
			int arr[SIZE];

			
			FillWithOdd(arr);
			arr[1] = 5; arr[2] = -4; arr[3] = 10; arr[4] = 3; arr[5] = 8;
			
			Assert::AreEqual(10, FindMaxEven(arr));
			Assert::AreEqual(3, FindMaxEvenIndex(arr));

			
			FillWithOdd(arr);
			arr[0] = 1; arr[1] = 3; arr[2] = 5; arr[3] = 7; arr[4] = -9;
			
			Assert::AreEqual(-1, FindMaxEven(arr));
			Assert::AreEqual(-1, FindMaxEvenIndex(arr));

			
			FillWithOdd(arr);
			arr[0] = -8; arr[1] = -2; arr[2] = -6; arr[3] = -4;
			
			Assert::AreEqual(-2, FindMaxEven(arr));
			Assert::AreEqual(1, FindMaxEvenIndex(arr));
		}

		TEST_METHOD(TestMethod_TemplateFunctions_Int)
		{
			int arr[SIZE];

			
			FillWithOdd(arr);
			arr[1] = 5; arr[2] = -4; arr[3] = 10; arr[4] = 3; arr[5] = 8;
			Assert::AreEqual(10, FindMaxEvenTemplate(arr));
			Assert::AreEqual(3, FindMaxEvenIndexTemplate(arr));

			
			FillWithOdd(arr);
			arr[0] = -8; arr[1] = -2; arr[2] = -6; arr[3] = -4;
			Assert::AreEqual(-2, FindMaxEvenTemplate(arr));
			Assert::AreEqual(1, FindMaxEvenIndexTemplate(arr));
		}

		TEST_METHOD(TestMethod_TemplateFunctions_Double)
		{
			double arr[SIZE];

			
			FillWithOdd(arr);
			arr[1] = 2.0; arr[2] = -4.1; arr[3] = 10.9; arr[5] = 8.8;
			
			Assert::AreEqual(10.9, FindMaxEvenTemplate(arr));
			Assert::AreEqual(3, FindMaxEvenIndexTemplate(arr));

			
			FillWithOdd(arr);
			arr[1] = 1.1; arr[2] = 3.3; arr[3] = 5.5; arr[4] = 7.7;
			
			Assert::AreEqual(-1.0, FindMaxEvenTemplate(arr));
			Assert::AreEqual(-1, FindMaxEvenIndexTemplate(arr));

			
			FillWithOdd(arr);
			arr[0] = -8.8; arr[1] = -2.2; arr[2] = -6.6; arr[3] = -4.4;
			
			Assert::AreEqual(-2.2, FindMaxEvenTemplate(arr));
			Assert::AreEqual(1, FindMaxEvenIndexTemplate(arr));
		}
	};
}