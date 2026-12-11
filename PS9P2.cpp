#include <iostream>
using namespace std;

float battingAverage(float hits, float atBats) //function to compute batting average
{
	if (atBats == 0)
		return 0.0;
	return (hits / atBats);
}

int main() //main program
{
    string lname;
	float atBats, hits;
	int entries;
	entries = 0;
	//inital loop statement
	cout << "Enter player's last name (Enter Ctrl+Z to stop): ";
    while (cin >> lname)
    {
		//loop inputs
		cout << "Enter number of at-bats: ";
		cin >> atBats;
		cout << "Enter number of hits: ";
		cin >> hits;
		
		entries += 1;
		//loop outputs
		cout << "Last name: " << lname << endl;
		cout << "At-bats: " << atBats << endl;
		cout << "Hits: " << hits << endl;
		cout << "Batting Average: " << battingAverage(hits, atBats) << endl;
		//input to repeat loop
		cout << "\nEnter player's last name (Enter Ctrl+Z to stop): ";
    }
	//final output
	cout << "\nTotal entries: " << entries << endl;
	
	return 0;
}