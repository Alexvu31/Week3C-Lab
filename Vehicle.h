#pragma once
#include <iostream>
using namespace std;

class Vehicle {
private:
    int doors;
    int wheels;

public:
    // Constructors & Destructor
    Vehicle();                       // Default constructor
    Vehicle(int d, int w);           // Parameterized constructor
    Vehicle(const Vehicle& other);   // Copy constructor by reference
    Vehicle(const Vehicle* other);   // Copy constructor by pointer
    ~Vehicle();                      // Destructor

    // Print
    void printVehicle() const;

    // Getters & Setters
    int getDoors() const;
    int getWheels() const;
    void setDoors(int d);
    void setWheels(int w);
};
