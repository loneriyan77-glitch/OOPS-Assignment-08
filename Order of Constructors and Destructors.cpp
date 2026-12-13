
#include <iostream>
using namespace std;

class Vehicle {
public:
    Vehicle() {
        cout << "Vehicle constructed" << endl;
    }

    ~Vehicle() {
        cout << "Vehicle destroyed" << endl;
    }
};

class Car : public Vehicle {
public:
    Car() {
        cout << "Car constructed" << endl;
    }

    ~Car() {
        cout << "Car destroyed" << endl;
    }
};

class ElectricCar : public Car {
public:
    ElectricCar() {
        cout << "ElectricCar constructed" << endl;
    }

    ~ElectricCar() {
        cout << "ElectricCar destroyed" << endl;
    }
};

int main() {
    ElectricCar e;
    return 0;
}
