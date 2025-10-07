#include <iostream>
#include "Vehicle.h"
using namespace std;

int main() {
    Car car("Civic", 5000, 3);
    Bike bike("Mehran", 2000, 12);
    Truck truck("BMW", 10000, 100);

    Vehicle* vehicles[3];
    vehicles[0] = &car;
    vehicles[1] = &bike;
    vehicles[2] = &truck;

    for (int i = 0; i < 3; i++) {
        vehicles[i]->display();
        cout << "Calculated Rent: " << vehicles[i]->calculateRent();
        cout << "\n\n";
    }

    system("pause>0");
    return 0;
}