#include "Vehicle.h"

// Default constructor
Vehicle::Vehicle() : wheels(4), doors(2) {
    std::cout << "Default constructor called.\n";
}

// Parameterized constructor
Vehicle::Vehicle(int w, int d) : wheels(w), doors(d) {
    std::cout << "Parameterized constructor called.\n";
}

// Copy constructor (by reference)
Vehicle::Vehicle(const Vehicle& other)
    : doors(other.doors), wheels(other.wheels) {
    std::cout << "Copy constructor (by reference) called.\n";
}

// Copy constructor (by pointer)
Vehicle::Vehicle(const Vehicle* other)
    : Vehicle(*other) { // reuse reference version
    std::cout << "Copy constructor (by pointer) called.\n";
}

// Destructor
Vehicle::~Vehicle() {
    std::cout << "Destructor called.\n";
}

// Getters
int Vehicle::getDoors() const { return doors; }
int Vehicle::getWheels() const { return wheels; }

// Setters
void Vehicle::setDoors(int d) { doors = d; }
void Vehicle::setWheels(int w) { wheels = w; }

// Print method
void Vehicle::printVehicle() const {
    std::cout << "Vehicle has " << wheels << " wheels and " << doors << " doors.\n";
}
