#include <iostream>
#include "Vehicle.h"

// Function with default parameters
void CreateVehicle(Vehicle& v, int w = 4, int d = 2) {
    v.setWheels(w);
    v.setDoors(d);
}

int main(int argc, char** argv) {
    Vehicle original;            // Default constructor
    Vehicle copy(original);      // Copy by reference
    Vehicle secondCopy(&original); // Copy by pointer

    copy.printVehicle();

    CreateVehicle(copy, 2);      // Wheels = 2, doors = default (2)
    copy.printVehicle();

    CreateVehicle(copy, 2, 3);   // Wheels = 2, doors = 3
    copy.printVehicle();

    copy = secondCopy;            // Assignment operator
    copy.printVehicle();

    return 0;
}
