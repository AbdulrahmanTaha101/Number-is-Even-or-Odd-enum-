// problem_3(number_Is_odd_oe_even).cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

enum enNumberType
{
Odd=1,Even=2
};
int ReadNumber()
{
	int number;
	cout << "Enter a number: ";
	cin >> number;
	return number;
}

enNumberType CheckNumberType(int number)
{
	int Result = number % 2;
	if (Result == 0)
	{
		return enNumberType::Even;
	}
	else
	{
		return enNumberType::Odd;
	}
}
void PrintResult(enNumberType numberType)
{
	if (numberType == enNumberType::Even	)
	{
		cout << "Number is even." << endl;
	}
	else
	{
		cout <<"Number is odd." << endl;
	}
}
int main()
{

	PrintResult(CheckNumberType(ReadNumber()));

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
