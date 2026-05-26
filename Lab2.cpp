#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
	//Exercise 1
	int maxHours = 24;
	int sentinel = 200;
	int minTemp = -30;
	int maxTemp = 120;
	int scale = 3;

	int temps[24];
	int count = 0;
	int sum = 0;
	int temp;

	cout << "Enter up to 24 hourly temperatures (-30 to 120).\n";
	cout << "Enter 200 to stop.\n";

	cout << "Temperature:";
	cin >> temp;

	while (temp != sentinel && count < maxHours)
	{
		if (temp < minTemp || temp > maxTemp)
		{
			cout << "Invalid temperature, try again.\n";
		}
		else
		{
			temps[count] = temp;
			sum += temp;
			count++;
		}

		cout << "Temperature:";
		cin >> temp;
	}

	if (count == 0)
	{
		cout << "No temperature entered.\n";
		return 0;
	}


	double average = (double)sum / count;

	cout << "Temperatures for 24 hours:\n";
	cout << "(Each * represents 3 degrees)\n";
	cout << "Scale: -30     0     30     60     90     120\n";


	for (int i = 0; i < count; i++)
	{
		cout << setw(4) << temps[i] << "|";
		int stars = (temps[i] - minTemp) / scale;

		for (int j = 0; j < stars; j++)
			cout << "*";

		cout << endl;
	}
	
	cout << "\nAverage temperature:"
	<< fixed << setprecision(2)
    << average << endl;

	cin.ignore();


	//Exercise 2
	string input = "";
	char ch;

	cout << "Enter a phrase:";

	//Read characters from input
	while (cin.get(ch) && ch != '\n')
	{
		input += ch;
	}

	//Display characters in reverse
	cout << "Reversed:";
	for (int i = input.length() - 1; i >= 0; i--)
	{
		cout << input[i];
	}
	cout << endl;

	//Check if it is a palindrome
	bool isPalindrome = true;
	for (int i = 0; i < input.length() / 2; i++)
	{
		if (input[i] != input[input.length() - 1 - i])
		{
			isPalindrome = false;
			break;
		}
	}

	if (isPalindrome)
		cout << "This is a palindrome." << endl;
	else
		cout << "This is not a palindrome." << endl;

	return 0;
}