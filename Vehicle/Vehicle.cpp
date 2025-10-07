#include "Vehicle.h"
#include <iostream>
using namespace std;

Vehicle::Vehicle(string bm, double rate) : model(bm), baseRate(rate) {}

Vehicle::~Vehicle() {}

Car::Car(string bm, double rate, int days)
    : Vehicle(bm, rate), daysRented(days) {
}

void Car::display() const {
    cout << "Car - Model: " << model << endl;
    cout << "Base Rate: " << baseRate << endl;
    cout << "Days Rented: " << daysRented << endl;
}

double Car::calculateRent() const {
    return daysRented * perDayRate;
}

Bike::Bike(string bm, double rate, int hours)
    : Vehicle(bm, rate), hoursRented(hours) {
}

void Bike::display() const {
    cout << "Bike - Model: " << model << endl;
    cout << "Base Rate: " << baseRate << endl;
    cout << "Hours Rented: " << hoursRented << endl;
}

double Bike::calculateRent() const {
    return hoursRented * perHourRate;
}
Truck::Truck(string bm, double rate, double km)
    : Vehicle(bm, rate), kilometerstraveled(km) {
}

void Truck::display() const {
    cout << "Truck - Model: " << model << endl;
    cout << "Base Rate: " << baseRate << endl;
    cout << "Kilometers Traveled: " << kilometerstraveled << endl;
}

double Truck::calculateRent() const {
    return kilometerstraveled * perKmRate;
}