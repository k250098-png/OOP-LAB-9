#include <iostream>
using namespace std;

class Vehicle {
protected:
    string model;
    double rate;

public:
    Vehicle(string m, double r) {
        model = m;
        rate = r;
    }

    virtual double getDailyRate() = 0;
    virtual void displayDetails() = 0;
};

class Car : public Vehicle {
public:
    Car(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() {
        return rate;
    }

    void displayDetails() {
        cout << "Car: " << model << " | Rate: " << rate << endl;
    }
};

class Bike : public Vehicle {
public:
    Bike(string m, double r) : Vehicle(m, r) {}

    double getDailyRate() {
        return rate;
    }

    void displayDetails() {
        cout << "Bike: " << model << " | Rate: " << rate << endl;
    }
};

int main() {
    Vehicle* v[2];

    v[0] = new Car("Toyota Corolla", 5000);
    v[1] = new Bike("Honda 125", 1000);

    for (int i = 0; i < 2; i++) {
        v[i]->displayDetails();
        cout << "Daily Rate: " << v[i]->getDailyRate() << endl;
    }

    for (int i = 0; i < 2; i++) {
        delete v[i];
    }

    return 0;
}