/*
Sample Output
Car is a four-wheeler vehicle.
Bike is a two-wheeler vehicle.
Vehicle is used for transportation.
*/

/*
Hint
  This question helps students see what happens without virtual function
*/

#include <iostream>
using namespace std;

// Create base class Vehicle
class Vehicle
{
public:
	// Function to show vehicle type
	void showType()
	{
		cout << "Vehicle is used for transportation." << endl;
	}
};

// Create Car class derived from Vehicle
class Car : public Vehicle
{
public:
	// Override showType function
	void showType()
	{
		cout << "Car is a four-wheeler vehicle." << endl;
	}
};

// Create Bike class derived from Vehicle
class Bike : public Vehicle
{
public:
	// Override showType function
	void showType()
	{
		cout << "Bike is a two-wheeler vehicle." << endl;
	}
};

int main()
{
	// Create objects of Car and Bike
	Car car_object;
	Bike bike_object;

	// Create base class pointer
	Vehicle* vehicle_pointer;

	// Call showType function for both objects
	car_object.showType();
	bike_object.showType();

	// Assign pointer to derived class object
	vehicle_pointer = &car_object;

	// Call showType function using base class pointer
	vehicle_pointer->showType();

	return 0;
}