/*
Sample Input
5000
5000
*/

/*
Sample Output
Both accounts have the same balance.
*/

/*
Hint
  Operator overloading can also be used for comparison
*/

#include <iostream>
using namespace std;

class BankAccount
{
private:
    // Store balance
    double balance;
public:
    // Set balance
    void setBalance(double amount)
    {
        balance = amount;
    }
    // Overload == operator
    bool operator==(BankAccount second_account)
	{
		if (balance == second_account.balance)
		{
			return true;
		}
		else
		{
			return false;
		}
	}
};

int main()
{
    // Create two account objects
    BankAccount account1, account2;
    
    // Declare variables
    double balance1, balance2;

    // Take input
    cout << "Enter balance of account 1: ";
    cin >> balance1;

    cout << "Enter balance of account 2: ";
    cin >> balance2;

    // Function call
    account1.setBalance(balance1);
    account2.setBalance(balance2);

    // Compare balances
    if (account1 == account2)
	{
		cout << "Both accounts have the same balance." << endl;
	}
	else
	{
		cout << "The accounts balances are different." << endl;
	}

    return 0;
}