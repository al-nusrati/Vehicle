#include <string>
using namespace std;

class Vehicle {
protected:
    string model;
    double baseRate;
public:
    Vehicle(string bm, double rate);
    virtual void display() const = 0;
    virtual double calculateRent() const = 0;
    virtual ~Vehicle();
};

class Car : public Vehicle {
private:
    int daysRented;
    const double perDayRate = 1000;
public:
    Car(string bm, double rate, int days);
    void display() const override;
    double calculateRent() const override;
};

class Bike : public Vehicle {
private:
    int hoursRented;
    const double perHourRate = 500;
public:
    Bike(string bm, double rate, int hours);
    void display() const override;
    double calculateRent() const override;
};

class Truck : public Vehicle {
private:
    double kilometerstraveled;
    const double perKmRate = 2000;
public:
    Truck(string bm, double rate, double km);
    void display() const override;
    double calculateRent() const override;
};
