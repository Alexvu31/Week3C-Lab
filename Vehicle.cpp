#include "Vehicle.h"

// Default constructor
Vehicle::Vehicle() : doors(0), wheels(0) {
    cout << "Default constructor called (doors=0, wheels=0)\n";
}

// Parameterized constructor
Vehicle::Vehicle(int d, int w) : doors(d), wheels(w) {
    cout << "Parameterized constructor called (doors=" << doors
        << ", wheels=" << wheels << ")\n";
}

// Copy constructor by reference
Vehicle::Vehicle(const Vehicle& other) : doors(other.doors), wheels(other.wheels) {
    cout << "Copy constructor (by reference) called.\n";
}

// Copy constructor by pointer
Vehicle::Vehicle(const Vehicle* other) : Vehicle(*other) {
    cout << "Copy constructor (by pointer) called.\n";
}

// Destructor
Vehicle::~Vehicle() {
    cout << "Destroying vehicle (doors=" << doors
        << ", wheels=" << wheels << ")\n";
}

// Print function
void Vehicle::printVehicle() const {
    cout << "Vehicle has " << doors << " doors and " << wheels << " wheels.\n";
}

// Getters
int Vehicle::getDoors() const { return doors; }
int Vehicle::getWheels() const { return wheels; }

// Setters
void Vehicle::setDoors(int d) { doors = d; }
void Vehicle::setWheels(int w) { wheels = w; }
