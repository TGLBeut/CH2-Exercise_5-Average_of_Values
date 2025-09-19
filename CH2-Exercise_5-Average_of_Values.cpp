/*File Name: CH2-Exercise_5-Average_of_Values.cpp
Programmer: Sean G
Requirements:
Get the average of a series of values by getting the sum and dividing by 5.
*/

#include <iostream>
using namespace std;

int main()
{
    int num1 = 28;
	int num2 = 32;
	int num3 = 37;
	int num4 = 24;
	int num5 = 33;

	int sum = num1 + num2 + num3 + num4 + num5;

	double average = sum / 5.0;

	cout << "The average of " << num1 << ", " << num2 << ", " << num3 << ", " << num4 << ", and " << num5 << " is " << average << ".\n";
	
}


