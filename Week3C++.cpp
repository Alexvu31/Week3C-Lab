#include <iostream>
using namespace std;

class Vehicle {
    int doors;
    int wheels;

public:
    // Default constructor
    Vehicle() : doors(0), wheels(0) {
        cout << "Default constructor called (doors=0, wheels=0)\n";
    }

    // Parameterized constructor
    Vehicle(int d, int w) : doors(d), wheels(w) {
        cout << "Parameterized constructor called (doors=" << doors
            << ", wheels=" << wheels << ")\n";
    }

    // Destructor
    ~Vehicle() {
        cout << "Destroying vehicle (doors=" << doors
            << ", wheels=" << wheels << ")\n";
    }

    // Display function
    void display() const {
        cout << "Vehicle has " << doors << " doors and "
            << wheels << " wheels.\n";
    }
};

int main() {
    Vehicle v1;          // Default constructor
    Vehicle v2(2, 4);    // Parameterized constructor

    cout << "Size of v1: " << sizeof(v1) << " bytes\n";
    cout << "Size of v2: " << sizeof(v2) << " bytes\n";

    Vehicle* pVehicle = nullptr;
    char choice;

    do {
        int userDoors, userWheels;

        cout << "\nEnter number of doors (>0): ";
        cin >> userDoors;
        while (userDoors <= 0) {
            cout << "Invalid. Enter number of doors (>0): ";
            cin >> userDoors;
        }

        cout << "Enter number of wheels (>0): ";
        cin >> userWheels;
        while (userWheels <= 0) {
            cout << "Invalid. Enter number of wheels (>0): ";
            cin >> userWheels;
        }

        // Delete old object before creating a new one
        if (pVehicle != nullptr) {
            delete pVehicle;
            pVehicle = nullptr;
        }

        // Create dynamically
        pVehicle = new Vehicle(userDoors, userWheels);

        // Show vehicle data
        if (pVehicle != nullptr) {
            pVehicle->display();
            cout << "Size of pointer pVehicle: " << sizeof(pVehicle) << " bytes\n";
        }

        cout << "Do you want to create another vehicle? (y/n): ";
        cin >> choice;

    } while (choice == 'y' || choice == 'Y');

    // Clean up before exiting
    delete pVehicle;
    pVehicle = nullptr;

    cout << "Program ending...\n";
6    return 0;
}
