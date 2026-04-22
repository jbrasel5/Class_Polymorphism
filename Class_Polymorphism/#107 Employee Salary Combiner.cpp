/*
Sample Input
35000
42000
*/

/*
Sample Output
Total salary: 77000
Second employee has higher salary.
*/

/*
Hint
  A class can overload more than one operator
*/

#include <iostream>
using namespace std;

// Create class EmployeeSalary
class EmployeeSalary
{
private:
	// Store salary
	double salary;

public:
	// Set salary
	void setSalary(double amount)
	{
		salary = amount;
	}

	// Get salary
	double getSalary()
	{
		return salary;
	}

	// Overload + operator
	EmployeeSalary operator+(EmployeeSalary second_employee)
	{
		EmployeeSalary result_employee;
		result_employee.salary = salary + second_employee.salary;
		return result_employee;
	}

	// Overload > operator
	bool operator>(EmployeeSalary second_employee)
	{
		if (salary > second_employee.salary)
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
	// Create objects
	EmployeeSalary employee1, employee2;
	EmployeeSalary total_salary;

	// Take input
	double salary1, salary2;

	cout << "Enter salary of first employee: ";
	cin >> salary1;

	cout << "Enter salary of second employee: ";
	cin >> salary2;

	employee1.setSalary(salary1);
	employee2.setSalary(salary2);

	// Add salaries
	total_salary = employee1 + employee2;

	// Compare salaries and display results
	cout << "Total salary: " << total_salary.getSalary() << endl;

	if (employee1 > employee2)
	{
		cout << "First employee has higher salary." << endl;
	}
	else if (employee2 > employee1)
	{
		cout << "Second employee has higher salary." << endl;
	}
	else
	{
		cout << "Both employees have the same salary." << endl;
	}

	return 0;
}