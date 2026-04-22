/*
Sample Input
150
250
0.10
50
*/

/*
Sample Output
Food total: 400
Total with tax: 440
Total after tax and discount: 390
*/

#include <iostream>
using namespace std;

class BillCalculator
{
public:
    // Function to calculate bill using two integer prices
    int calculateBill(int burger_price, int pizza_price)
	{
		return burger_price + pizza_price;
	}

    // Function to calculate bill using total and tax rate
    double calculateBill(double food_total, double tax_rate)
    {
        return food_total + (food_total * tax_rate);
    }

    // Function to calculate bill using total, tax rate, and discount
    double calculateBill(double food_total, double tax_rate, double discount)
	{
		return (food_total + (food_total * tax_rate)) - discount;
	}
};

int main()
{
    // Declare object
    BillCalculator calculator_object;

    // Declare variables
    int burger_price, pizza_price;
    double tax_rate, discount;

    // Get user input
    cout << "Enter burger price: ";
    cin >> burger_price;

    cout << "Enter pizza price: ";
    cin >> pizza_price;

    cout << "Enter tax rate (as a decimal): ";
    cin >> tax_rate;

    cout << "Enter discount amount: ";
    cin >> discount;

    // Call overloaded functions
    int food_total = calculator_object.calculateBill(burger_price, pizza_price);
    double total_with_tax = calculator_object.calculateBill((double)food_total, tax_rate);
    double final_total = calculator_object.calculateBill((double)food_total, tax_rate, discount);

    // Display results
    cout << "Food total: " << food_total << endl;
    cout << "Total with tax: " << total_with_tax << endl;
    cout << "Total after tax and discount: " << final_total << endl;

    return 0;
}
