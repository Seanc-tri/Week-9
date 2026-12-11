#include <iostream>
using namespace std;

double getPayRate(char code)//function to get to correct pay rate
{
    switch (code)
    {
	case 'L':
		return 25.0;
    case 'A':
        return 30.0;
    case 'J':
		return 50.0;
    default:
		return 0.0;
    }
}

double getGrossPay(double payRate, double hours)//function to calculate gross pay and overtime pay
{
	if (hours > 40)
	{
		double overtimeHours = hours - 40;
		return (payRate * 40) + (payRate * 1.5 * overtimeHours);
	}
	else
	{
		return payRate * hours;
	}
}

int main()//main program
{
    string lname;
    char code;
    double payRate, grossPay, hours, totalGrossPay;
	totalGrossPay = 0.0;
	//intial input for loop
	cout << "Enter last name (Enter Ctrl+Z to exit): ";
	while (cin >> lname)
	{
		//loop inputs
		cout << "Enter code (L, A, J): ";
		cin >> code;
		payRate = getPayRate(code);
		if (payRate == 0.0)//error check
		{
			cout << "Invalid code. Please enter L, A, or J." << endl;
			cout << "\nEnter last name (Enter Ctrl+Z to exit): ";
			continue;
		}
		cout << "Enter hours worked: ";
		cin >> hours;
		//loop processing phase
		grossPay = getGrossPay(payRate, hours);
		totalGrossPay += grossPay;
		cout << "Last Name: " << lname << endl;
		cout << "Gross Pay: $" << grossPay << endl;
		//input to restart loop
		cout << "\nEnter last name (Enter Ctrl+Z to exit): ";
	}
	//Final output
	cout << "\nTotal Gross Pay: $" << totalGrossPay << endl;
	
	return 0;
}