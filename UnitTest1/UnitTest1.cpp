#include "pch.h"
#include "CppUnitTest.h"
#include "../LAB6.2/LAB6.2.cpp"
using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
	TEST_CLASS(UnitTest1)
	{
	public:
		
		TEST_METHOD(Test_MinOddExists) {
			int arr[] = { 4, 2, -5, 7, 9 }; 
			int result = findMinOddIndex(arr, 5); 
			Assert::AreEqual(2,result); 

		} 
		TEST_METHOD(Test_NoOdd) { 
			int arr[] = { 4, 2, 8, 6, 10 }; 
			int result = findMinOddIndex(arr, 5); 
			Assert::AreEqual(-1, result); 
		} 
		TEST_METHOD(Test_FirstIsSmallest) { 
			int arr[] = { -9, 3, 5, 11 }; 
			int result = findMinOddIndex(arr, 4); 
			Assert::AreEqual(0, result); 
		} 
		TEST_METHOD(Test_LastIsSmallest) {
			int arr[] = { 5, 7, 3, -11 };
			int result = findMinOddIndex(arr, 4);
			Assert::AreEqual(3, result);
		}
	};
}
