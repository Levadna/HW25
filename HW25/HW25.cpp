#include <iostream>
#include "Car.h"
#include "Truck.h"
using namespace std;

int main()
{
    Car car("Mercedes-Benz", "Black", 400, 5);
    car.showInfo();

    cout << "\n----------------------\n";

    Truck truck("BMW", "White", 500, 25, 10);
    truck.showTruck();

    return 0;
}
