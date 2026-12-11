#include <iostream>
using namespace std;
//Total calculation function
float calculateTotal(float price, int quantity)
{
    return price * quantity;
}
//function to calculate the discounted total based on the total price
float calculateDiscountTotal(float total)
{
	float discountAmount;

	if (total > 100000.00)
	{
		discountAmount = total * 0.1;
	}
	else
	{
		discountAmount = total * 0.05;
	}
	return (total - discountAmount);
}
//main code
int main()
{
    float price, total, discount, distotal, totalsum, distotalsum;
    int quantity;
    totalsum = 0;
    distotalsum = 0;
	//loop input phase
	cout << "Enter the price of the item: ";
	while (cin >> price)
	{
		cout << "Enter the quantity of the item: ";
		cin >> quantity;
		//loop processing phase
		total = calculateTotal(price, quantity);
		distotal = calculateDiscountTotal(total);
		totalsum += total;
		distotalsum += distotal;
		//loop output phase
		cout << "Total price: " << total << endl;
		cout << "Discount: " << discount << endl;
		cout << "Discounted total: " << distotal << endl;

		cout << "\nEnter the price of the item: ";
	}
	//Final output phase
	cout << "\nOverall total price: " << totalsum << endl;
	cout << "Overall discounted total: " << distotalsum << endl;
	return 0;
}