/*
Sample Input
40
2
*/

/*
Sample Output
Items after division: 20
*/

/*
Hint
  box2 = box1 / 2;
Internally becomes:
  box1.operator/(2);

*/

#include <iostream>
using namespace std;

class StorageBox
{
private:
    // Store item count
    int item_count;
public:
    // Function to set item count
    void setItemCount(int count)
        {
        item_count = count;
	    }
    // Function to get item count
    int getItemCount()
        {
		    return item_count;
	    }
    // Overload / operator to divide items
    StorageBox operator/(int divisor)
	{
		StorageBox result;

        if (divisor != 0)
        {
            result.item_count = item_count / divisor;
        }
        else
        {
            cout << "Error: Division by zero is not allowed." << endl;
            result.item_count = 0;
        }

		return result;
	}
};

int main()
{
    // Create box objects
    StorageBox box1, box2;

    // Declare variables
    int count, divisor;

    // Take input (item count and divisor)
    cout << "Enter number of items: ";
    cin >> count;

    cout << "Enter divisor: ";
    cin >> divisor;

    // Function call
    box1.setItemCount(count);

    // Perform division
    box2 = box1 / divisor;

    // Display result
    cout << "Items after division: " << box2.getItemCount() << endl;

    return 0;
}