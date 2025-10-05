#pragma once
#include <iostream>

class Vehicle {
private:
    int wheels;
    int doors;

public:
    Vehicle();                     // Default constructor
    Vehicle(int w, int d);          // Parameterized constructor
    Vehicle(const Vehicle& other);  // Copy by reference
    Vehicle(const Vehicle* other);  // Copy by pointer
    ~Vehicle();                     // Destructor

    int getDoors() const;
    int getWheels() const;
    void setDoors(int d);
    void setWheels(int w);

    void printVehicle() const;
};
