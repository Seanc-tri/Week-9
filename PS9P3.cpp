#include <iostream>
using namespace std;

float getMPG(float miles, float gallons)//function to calculate mpg
{
	if (gallons == 0)
	{
		cout << "Gallons cannot be zero." << endl;
		return 0;
	}
	else
	{
		return miles / gallons;
	}
}

float getGasCost(float gallons)//function to calculate the price of gas for the trip
{
	return gallons * 3.50;
}

int main()//main program
{
	string city;
	float miles, gallons, totalGasCost, gasCost, mpg;
	totalGasCost = 0;
	//inital input phase to begin loop
	cout << "Enter the city of destination (Enter Ctrl+Z to quit): ";
	while (cin >> city)
	{
		//loop input phase
		cout << "Enter the amount of miles travelled: ";
		cin >> miles;
		cout << "Enter the amount of gallons used: ";
		cin >> gallons;

		mpg = getMPG(miles, gallons);
		gasCost = getGasCost(gallons);
		totalGasCost += gasCost;

		cout << "City Destination: " << city << endl;
		cout << "Miles Per Gallon: " << mpg << endl;
		cout << "Gas Cost: $" << gasCost << endl;
		//input to restart loop
		cout << "\nEnter the city of destination (Enter Ctrl+Z to quit): ";
	}
	//final output phase
	cout << "\nTotal Gas Cost: $" << totalGasCost << endl;

	return 0;
}