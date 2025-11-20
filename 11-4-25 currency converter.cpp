// a program that converts usd to two different types of currency

#include <iostream>
using namespace std;

float usd_to_cny(float usd);

float usd_to_zar(float usd);

int main()
{
	int choice;
	float usd_amount;
	float converted_amount = 0;
	string choice_name;

	cout << "Enter which currency to convert to (0 for cny; 1 for zar): ";
	cin >> choice;
	cout << "Enter the amount of money to convert: ";
	cin >> usd_amount;

	if (choice == 0)
	{
		converted_amount = usd_to_cny(usd_amount);
		choice_name = "Yuan (Y)";
	}
	else if (choice == 1)
	{
		converted_amount = usd_to_zar(usd_amount);
		choice_name = "Rand (R)";
	}
	else
	{
		cout << "Invalid choice entered" << endl;
	}

	cout << "USD to " << choice_name << " : " << converted_amount << endl;

	return 0;

}

float usd_to_cny(float usd)
{
	float yuan_amount = usd * 7.25;
	return yuan_amount;
}

float usd_to_zar(float usd)
{
	float rand_amount = usd * 18.30;
	return rand_amount;
}

