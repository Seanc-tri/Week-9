#include <iostream>
using namespace std;

float getCodeRate(char code)//function to determine the correct rate for in-state and out-of-state students
{
    switch (code)
    {
        case 'I':
            return 250.00;
        case 'O':
            return 550.00;
        default:
            return 0.00;
    }
}

float getTuitionCost(char code, float creditHours)//function to calculate tuition cost
{
    float tuitionCost = creditHours * getCodeRate(code);
    return tuitionCost;
}

int main()
{
    char code;
    string lname;
    float creditHours, tuitionCost, totalTuition, payRate;
    totalTuition = 0.00;
    //initial input to trigger loop
    cout << "Enter Last Name (Enter Ctrl+Z to Exit): ";
    while (cin >> lname) 
    {
        cout << "Enter Your District Code: ";
        cin >> code;
        payRate = getCodeRate(code);
        if (payRate == 0.00)//error check
        {
            cout << "Invalid Code. Please Enter I or O." << endl;
            cout << "\nEnter Last Name (Enter Ctrl+Z to Exit): ";
            continue;
        }
        cout << "Enter Credit Hours: ";
        cin >> creditHours;

        tuitionCost = getTuitionCost(code, creditHours);
        totalTuition += tuitionCost;
        //loop output statements
        cout << "Last Name: " << lname << endl;
        cout << "Tuition Cost: $" << tuitionCost << endl;
        //output to restart the loop
        cout << "\nEnter Last Name (Enter Ctrl+Z to Exit): ";
    }
    //final output phase
    cout << "\nTotal Tuition Costs: $" << totalTuition << endl;

    return 0;
}