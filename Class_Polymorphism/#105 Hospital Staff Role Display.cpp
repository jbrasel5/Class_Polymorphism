/*
Sample Output
Doctor treats patients and gives prescriptions.
Nurse cares for patients and assists doctors.
*/

/*
Hint
  This is function overriding, because child classes write their own version of the same function
*/

#include <iostream>
using namespace std;

// Create base class Staff
class Staff
{
public:
	// Function to show role
	void showRole()
	{
		cout << "Staff works in the hospital." << endl;
	}
};

// Create Doctor class derived from Staff
class Doctor : public Staff
{
	public:
	// Override showRole function
	void showRole()
	{
		cout << "Doctor treats patients and gives prescriptions." << endl;
	}
};

// Create Nurse class derived from Staff
class Nurse : public Staff
{
	public:
	// Override showRole function
	void showRole()
	{
		cout << "Nurse cares for patients and assists doctors." << endl;
	}
};

int main()
{
	// Create objects of Doctor and Nurse
	Doctor doctor_object;
	Nurse nurse_object;

	// Call showRole function for both objects
	doctor_object.showRole();
	nurse_object.showRole();

	return 0;
}